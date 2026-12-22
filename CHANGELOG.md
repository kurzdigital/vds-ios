# Changelog

## 2.9.0
* Verify the experimental post-quantum signature (UOV) of the Seal Studio
  demo seals with `verifyPqc()`; the result of `verify()` does not change
* Ignore elements after the signature of a VDS, which it does not cover

## 2.8.1
* Android: export only the JNI functions, so the OpenSSL and zlib of this
  library cannot clash with those of an app

## 2.8.0
* Decode Spain's mobile DNI (MiDNI), every ICAO VDS-NC type and all data
  identifiers of the 2D-Doc specification (ANTS 3.3.9)
* Fix reads past the end of malformed seal data
* Update OpenSSL to 3.5.10 (LTS) and zlib to 1.4
* Breaking: many feature names and value types follow their specifications;
  the VDS-NC verification takes the certificate reference;
  `doc2d::perimeter01Profile()` replaces `doc2d::defaultProfiles()`

## 2.7.0
* Decode the national IDB messages of the Icelandic ID card: full name, face image
* Decode the national IDB messages of German documents (BSI TR-03137 Part 1)
* Add `profilesByCountry` for national IDB tags, which depend on the country

## 2.6.0
* Hash IDB data by the signature algorithm, fixing Icelandic ID cards
* Hash VDS-NC data by the signature algorithm (ES256, ES384, ES512)
* Breaking: `digest` replaces `sha256` in IDB, VDS and VDS-NC
* Breaking: iOS and Android results carry `digest` instead of `sha256`

## 2.5.2
* Decode the Seal Studio demo seals of visibledigitalseal.org

## 2.5.1
* Build OpenSSL without SM2, SM3 and SM4, saving about 0.6 MB

## 2.5.0
* Decode TR-03171 content by document profile with `profilesByUuid`
* Add the feature type `INTBE` for big-endian integers like ASN.1 INTEGER

## 2.4.1
* Accept CSCAs with explicit EC parameters in master list chains

## 2.4.0
* Parse BSI TR-03171 seals with the new feature types `UUID` and `DATESTR`
* Find the certificate of the signer `DEZV` by its SHA-1 digest
* Hash VDS data by key length (SHA-224 to SHA-512), as ICAO 9303-13 asks
* Add `digest` to VDS and to the iOS and Android results; deprecate `sha256`
* Android: `VdsDecoder.Vds` takes `digest` as a new last parameter
* iOS: ship only the public headers
* Build OpenSSL with assembly optimizations, halving signature checks

## 2.3.1
* Read each trust file only once when verifying an embedded certificate

## 2.3.0
* iOS, Android: add verify() with trust material to VDS, VDS-NC, IDB, seals
* Add vds::verifyVds() and vds::verifyVdsNc() to verify in one call

## 2.2.3
* iOS: build with the Xcode 27.0 release SDK, as App Store Connect requires

## 2.2.2
* iOS: raise the minimum iOS version to 15.0
* iOS: stop exporting the OpenSSL and zlib symbols

## 2.2.1
* Update OpenSSL to 3.5.8 (LTS)

## 2.2.0
* Add verify(TrustMaterial) to VDS, VDS-NC, IDB and seals after ICAO 9303-13
* Read trust material from X.509 and PEM files, master lists and PKCS#7
* Read certificates and public keys as PEM or DER
* Treat a certificate with an unreadable validity period as not valid
* Fix memory leaks when reading certificate and CMS files

## 2.1.0
* Revert split IPO name into two fields

## 2.0.1
* Fix exported symbols of iOS wrapper

## 2.0.0
* Decode all proprietary formats into one collective type
* Add vds::decodeSeal() to detect the format of a barcode
* Unify verification across the proprietary formats
* Breaking: `vds::Seal` replaces the per-format types, see README_SEAL.md

## 1.3.2
* Support International Police Organization ID Cards

## 1.3.1
* Decode the Indonesia KTP fields as the generator writes them now
* Support IDB dates of three and four bytes
* Fix decoding C40 triples whose packed value ends in a zero byte

## 1.3.0
* Support Austrian ID QR Code format
* Support DataMatrix code on Belgian passports

## 1.2.8
* Preserve already DER-encoded ECDSA signatures

## 1.2.7
* Replace timelocal() with mktime() for portability

## 1.2.6
* Add support for 2D-Doc format

## 1.2.5
* Fix parsing VDS version 4
* Support Romania QR Code format

## 1.2.4
* Update CSCA MasterList
* Add another IDB profile

## 1.2.3
* Verify expired VDS sample too
* Fix building with gcc
* Update CSCA MasterList

## 1.2.2
* Improve iOS wrapper

## 1.2.1
* Add face image to IDB profiles

## 1.2.0
* Support IDB format
* Support VDS version 4+
* Support verification dates
* Unify document features across VDS, VDS-NC and IDB
* Include ObjC sources in XCFramework
* Use 16 KB ELF alignment for Android library
* Fix translating timestamps on Android

## 1.1.3
* Simplify VDS-NC data structure

## 1.1.2
* Improve iOS VDS-NC data types

## 1.1.1
* Prefix VDS-NC ICAO data types

## 1.1.0
* Return VDS-NC in proper objects
* Add iOS wrapper and example

## 1.0.6
* Return the document number with version part for Swiss driver licenses
* Update CSCA MasterList

## 1.0.5
* Remove support for incomplete MRZs on Swiss driver licenses

## 1.0.4
* Also return invalid MRZs including error information
* Update CSCA MasterList

## 1.0.3
* Support another MRZ format of Swiss driver licenses

## 1.0.2
* Return Swiss driver licenses blank number and language
* Update CSCA MasterList

## 1.0.1
* Use our own fork of the OpenSSL-CMake wrapper
* Make Date in Android VDS header non-nullable
* Update CSCA MasterList
