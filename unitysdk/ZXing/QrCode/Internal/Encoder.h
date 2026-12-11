#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitArray; }
namespace ZXing::Common { class CharacterSetECI; }
namespace ZXing::QrCode::Internal { class ByteMatrix; }
namespace ZXing::QrCode::Internal { class ErrorCorrectionLevel; }
namespace ZXing::QrCode::Internal { class Mode; }
namespace ZXing::QrCode::Internal { class QRCode; }
namespace ZXing::QrCode::Internal { class Version; }

#define ZXING_QRCODE_INTERNAL_ENCODER_APPEND8BITBYTES_OFFSET UNITYSDK_OFFSET(0x15401A50)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDALPHANUMERICBYTES_OFFSET UNITYSDK_OFFSET(0x15401C40)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDBYTES_OFFSET UNITYSDK_OFFSET(0x15400BE0)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDECI_OFFSET UNITYSDK_OFFSET(0x15400950)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDKANJIBYTES_OFFSET UNITYSDK_OFFSET(0x153FF2F0)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDLENGTHINFO_OFFSET UNITYSDK_OFFSET(0x15401170)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDMODEINFO_OFFSET UNITYSDK_OFFSET(0x15400BB0)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDNUMERICBYTES_OFFSET UNITYSDK_OFFSET(0x15401900)
#define ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEBITSNEEDED_OFFSET UNITYSDK_OFFSET(0x15400E10)
#define ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEMASKPENALTY_OFFSET UNITYSDK_OFFSET(0x154018B0)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMASKPATTERN_OFFSET UNITYSDK_OFFSET(0x154014F0)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMODE_OFFSET UNITYSDK_OFFSET(0x154009F0)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEVERSION_OFFSET UNITYSDK_OFFSET(0x15401620)
#define ZXING_QRCODE_INTERNAL_ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153E02A0)
#define ZXING_QRCODE_INTERNAL_ENCODER_GENERATEECBYTES_OFFSET UNITYSDK_OFFSET(0x15400790)
#define ZXING_QRCODE_INTERNAL_ENCODER_GETALPHANUMERICCODE_OFFSET UNITYSDK_OFFSET(0x153FF240)
#define ZXING_QRCODE_INTERNAL_ENCODER_GETNUMDATABYTESANDNUMECBYTESFORBLOCKID_OFFSET UNITYSDK_OFFSET(0x15400360)
#define ZXING_QRCODE_INTERNAL_ENCODER_INTERLEAVEWITHECBYTES_OFFSET UNITYSDK_OFFSET(0x153FF5D0)
#define ZXING_QRCODE_INTERNAL_ENCODER_ISONLYDOUBLEBYTEKANJI_OFFSET UNITYSDK_OFFSET(0x154016E0)
#define ZXING_QRCODE_INTERNAL_ENCODER_RECOMMENDVERSION_OFFSET UNITYSDK_OFFSET(0x15400F40)
#define ZXING_QRCODE_INTERNAL_ENCODER_TERMINATEBITS_OFFSET UNITYSDK_OFFSET(0x15401270)
#define ZXING_QRCODE_INTERNAL_ENCODER_WILLFIT_OFFSET UNITYSDK_OFFSET(0x15400E50)
#define ZXING_QRCODE_INTERNAL_ENCODER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15401EA0)

namespace ZXing::QrCode::Internal
{
	inline static constexpr unsigned int Encoder_TypeDefinitionIndex = 58771;

	class Encoder : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_DEFAULT_BYTE_MODE_ENCODING()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Encoder_TypeDefinitionIndex)->GetStaticField(0x2D2B0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_ALPHANUMERIC_TABLE()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Encoder_TypeDefinitionIndex)->GetStaticField(0x2D2B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER__CCTOR_OFFSET))();
		}

		static ::System::Int32 getAlphanumericCode(::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_GETALPHANUMERICCODE_OFFSET))(A315CCB7B9A70099);
		}

		static ::System::Void appendKanjiBytes(::System::String* EE7BAD7D08F5004D, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::String*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDKANJIBYTES_OFFSET))(EE7BAD7D08F5004D, FD47768B20C74EC5);
		}

		static ::ZXing::Common::BitArray* interleaveWithECBytes(::ZXing::Common::BitArray* FD47768B20C74EC5, ::System::Int32 AFECCEB600813986, ::System::Int32 FD9490802A3FA055, ::System::Int32 E40EF7A9BFE22243)
		{
			return ((::ZXing::Common::BitArray*(*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_INTERLEAVEWITHECBYTES_OFFSET))(FD47768B20C74EC5, AFECCEB600813986, FD9490802A3FA055, E40EF7A9BFE22243);
		}

		static ::System::Void appendECI(::ZXing::Common::CharacterSetECI* E85D332D9925D8B9, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::ZXing::Common::CharacterSetECI*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDECI_OFFSET))(E85D332D9925D8B9, FD47768B20C74EC5);
		}

		static ::ZXing::QrCode::Internal::QRCode* encode(::System::String* EE7BAD7D08F5004D, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* F10CB462BDDF4798, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::QrCode::Internal::QRCode*(*)(::System::String*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_ENCODE_OFFSET))(EE7BAD7D08F5004D, F10CB462BDDF4798, EA51D01F68EE7704);
		}

		static ::ZXing::QrCode::Internal::Version* recommendVersion(::ZXing::QrCode::Internal::ErrorCorrectionLevel* F10CB462BDDF4798, ::ZXing::QrCode::Internal::Mode* AD0883B4E44D676B, ::ZXing::Common::BitArray* EAFD6824A19CC755, ::ZXing::Common::BitArray* B76E57FB60CA1147)
		{
			return ((::ZXing::QrCode::Internal::Version*(*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_RECOMMENDVERSION_OFFSET))(F10CB462BDDF4798, AD0883B4E44D676B, EAFD6824A19CC755, B76E57FB60CA1147);
		}

		static ::ZXing::QrCode::Internal::Mode* chooseMode(::System::String* EE7BAD7D08F5004D, ::System::String* AAB44AA58E7E984B)
		{
			return ((::ZXing::QrCode::Internal::Mode*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMODE_OFFSET))(EE7BAD7D08F5004D, AAB44AA58E7E984B);
		}

		static ::System::Void getNumDataBytesAndNumECBytesForBlockID(::System::Int32 AFECCEB600813986, ::System::Int32 FD9490802A3FA055, ::System::Int32 E40EF7A9BFE22243, ::System::Int32 E971AD207B9D20D2, ::Il2CppArray<::System::Int32>* A629E2013D337981, ::Il2CppArray<::System::Int32>* F75AC0CF884C9EC9)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_GETNUMDATABYTESANDNUMECBYTESFORBLOCKID_OFFSET))(AFECCEB600813986, FD9490802A3FA055, E40EF7A9BFE22243, E971AD207B9D20D2, A629E2013D337981, F75AC0CF884C9EC9);
		}

		static ::System::Boolean willFit(::System::Int32 E10BDC45D87B3DCE, ::ZXing::QrCode::Internal::Version* BA5D5CDA73A672EC, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* F10CB462BDDF4798)
		{
			return ((::System::Boolean(*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_WILLFIT_OFFSET))(E10BDC45D87B3DCE, BA5D5CDA73A672EC, F10CB462BDDF4798);
		}

		static ::Il2CppArray<::System::Byte>* generateECBytes(::Il2CppArray<::System::Byte>* B2070BD932118CDE, ::System::Int32 F5179FE06D015085)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_GENERATEECBYTES_OFFSET))(B2070BD932118CDE, F5179FE06D015085);
		}

		static ::System::Int32 calculateMaskPenalty(::ZXing::QrCode::Internal::ByteMatrix* EF4AF53544376F82)
		{
			return ((::System::Int32(*)(::ZXing::QrCode::Internal::ByteMatrix*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEMASKPENALTY_OFFSET))(EF4AF53544376F82);
		}

		static ::System::Void appendNumericBytes(::System::String* EE7BAD7D08F5004D, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::String*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDNUMERICBYTES_OFFSET))(EE7BAD7D08F5004D, FD47768B20C74EC5);
		}

		static ::System::Void append8BitBytes(::System::String* EE7BAD7D08F5004D, ::ZXing::Common::BitArray* FD47768B20C74EC5, ::System::String* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::System::String*, ::ZXing::Common::BitArray*, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPEND8BITBYTES_OFFSET))(EE7BAD7D08F5004D, FD47768B20C74EC5, AAB44AA58E7E984B);
		}

		static ::System::Void appendModeInfo(::ZXing::QrCode::Internal::Mode* AD0883B4E44D676B, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDMODEINFO_OFFSET))(AD0883B4E44D676B, FD47768B20C74EC5);
		}

		static ::System::Void appendBytes(::System::String* EE7BAD7D08F5004D, ::ZXing::QrCode::Internal::Mode* AD0883B4E44D676B, ::ZXing::Common::BitArray* FD47768B20C74EC5, ::System::String* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::System::String*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDBYTES_OFFSET))(EE7BAD7D08F5004D, AD0883B4E44D676B, FD47768B20C74EC5, AAB44AA58E7E984B);
		}

		static ::System::Boolean isOnlyDoubleByteKanji(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_ISONLYDOUBLEBYTEKANJI_OFFSET))(EE7BAD7D08F5004D);
		}

		static ::System::Int32 chooseMaskPattern(::ZXing::Common::BitArray* FD47768B20C74EC5, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* F10CB462BDDF4798, ::ZXing::QrCode::Internal::Version* BA5D5CDA73A672EC, ::ZXing::QrCode::Internal::ByteMatrix* EF4AF53544376F82)
		{
			return ((::System::Int32(*)(::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMASKPATTERN_OFFSET))(FD47768B20C74EC5, F10CB462BDDF4798, BA5D5CDA73A672EC, EF4AF53544376F82);
		}

		static ::System::Void terminateBits(::System::Int32 FD9490802A3FA055, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::Int32, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_TERMINATEBITS_OFFSET))(FD9490802A3FA055, FD47768B20C74EC5);
		}

		static ::System::Void appendAlphanumericBytes(::System::String* EE7BAD7D08F5004D, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::String*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDALPHANUMERICBYTES_OFFSET))(EE7BAD7D08F5004D, FD47768B20C74EC5);
		}

		static ::System::Void appendLengthInfo(::System::Int32 E33A6A36D088361C, ::ZXing::QrCode::Internal::Version* BA5D5CDA73A672EC, ::ZXing::QrCode::Internal::Mode* AD0883B4E44D676B, ::ZXing::Common::BitArray* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_APPENDLENGTHINFO_OFFSET))(E33A6A36D088361C, BA5D5CDA73A672EC, AD0883B4E44D676B, FD47768B20C74EC5);
		}

		static ::System::Int32 calculateBitsNeeded(::ZXing::QrCode::Internal::Mode* AD0883B4E44D676B, ::ZXing::Common::BitArray* EAFD6824A19CC755, ::ZXing::Common::BitArray* B76E57FB60CA1147, ::ZXing::QrCode::Internal::Version* BA5D5CDA73A672EC)
		{
			return ((::System::Int32(*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::Version*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEBITSNEEDED_OFFSET))(AD0883B4E44D676B, EAFD6824A19CC755, B76E57FB60CA1147, BA5D5CDA73A672EC);
		}

		static ::ZXing::QrCode::Internal::Version* chooseVersion(::System::Int32 E10BDC45D87B3DCE, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* F10CB462BDDF4798)
		{
			return ((::ZXing::QrCode::Internal::Version*(*)(::System::Int32, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*))((::PBYTE)hIl2Cpp + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEVERSION_OFFSET))(E10BDC45D87B3DCE, F10CB462BDDF4798);
		}
	};
}
