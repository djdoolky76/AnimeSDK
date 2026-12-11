#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ZXing::Aztec::Internal { class AztecCode; }
namespace ZXing::Common { class BitArray; }
namespace ZXing::Common { class BitMatrix; }
namespace ZXing::Common::ReedSolomon { class GenericGF; }

#define ZXING_AZTEC_INTERNAL_ENCODER_BITSTOWORDS_OFFSET UNITYSDK_OFFSET(0x153D4310)
#define ZXING_AZTEC_INTERNAL_ENCODER_DRAWBULLSEYE_OFFSET UNITYSDK_OFFSET(0x153D3EA0)
#define ZXING_AZTEC_INTERNAL_ENCODER_DRAWMODEMESSAGE_OFFSET UNITYSDK_OFFSET(0x153D38D0)
#define ZXING_AZTEC_INTERNAL_ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153D20E0)
#define ZXING_AZTEC_INTERNAL_ENCODER_GENERATECHECKWORDS_OFFSET UNITYSDK_OFFSET(0x153D3550)
#define ZXING_AZTEC_INTERNAL_ENCODER_GENERATEMODEMESSAGE_OFFSET UNITYSDK_OFFSET(0x153D36F0)
#define ZXING_AZTEC_INTERNAL_ENCODER_GETGF_OFFSET UNITYSDK_OFFSET(0x153D4200)
#define ZXING_AZTEC_INTERNAL_ENCODER_STUFFBITS_OFFSET UNITYSDK_OFFSET(0x153D33D0)
#define ZXING_AZTEC_INTERNAL_ENCODER_TOTALBITSINLAYER_OFFSET UNITYSDK_OFFSET(0x153D33B0)
#define ZXING_AZTEC_INTERNAL_ENCODER__CCTOR_OFFSET UNITYSDK_OFFSET(0x153D4460)

namespace ZXing::Aztec::Internal
{
	inline static constexpr unsigned int Encoder_TypeDefinitionIndex = 58676;

	class Encoder : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_WORD_SIZE()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Encoder_TypeDefinitionIndex)->GetStaticField(0x2D070, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER__CCTOR_OFFSET))();
		}

		static ::ZXing::Aztec::Internal::AztecCode* encode(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 FB7EC99F59C8F41C, ::System::Int32 FEC57CF4D7C4620A)
		{
			return ((::ZXing::Aztec::Internal::AztecCode*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_ENCODE_OFFSET))(AB86B43DFE29D347, FB7EC99F59C8F41C, FEC57CF4D7C4620A);
		}

		static ::System::Int32 TotalBitsInLayer(::System::Int32 A70C3941C0465DA4, ::System::Boolean B35C09C770BADF0B)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_TOTALBITSINLAYER_OFFSET))(A70C3941C0465DA4, B35C09C770BADF0B);
		}

		static ::ZXing::Common::ReedSolomon::GenericGF* getGF(::System::Int32 FC3B5BE155B6A39F)
		{
			return ((::ZXing::Common::ReedSolomon::GenericGF*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_GETGF_OFFSET))(FC3B5BE155B6A39F);
		}

		static ::Il2CppArray<::System::Int32>* bitsToWords(::ZXing::Common::BitArray* E5C064268A8FAAF2, ::System::Int32 FC3B5BE155B6A39F, ::System::Int32 EC56AC0572B2A4D2)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_BITSTOWORDS_OFFSET))(E5C064268A8FAAF2, FC3B5BE155B6A39F, EC56AC0572B2A4D2);
		}

		static ::ZXing::Common::BitArray* stuffBits(::ZXing::Common::BitArray* FD47768B20C74EC5, ::System::Int32 FC3B5BE155B6A39F)
		{
			return ((::ZXing::Common::BitArray*(*)(::ZXing::Common::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_STUFFBITS_OFFSET))(FD47768B20C74EC5, FC3B5BE155B6A39F);
		}

		static ::ZXing::Common::BitArray* generateCheckWords(::ZXing::Common::BitArray* BB882EEAC6D8BAF0, ::System::Int32 B0849A7DAF2E04AD, ::System::Int32 FC3B5BE155B6A39F)
		{
			return ((::ZXing::Common::BitArray*(*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_GENERATECHECKWORDS_OFFSET))(BB882EEAC6D8BAF0, B0849A7DAF2E04AD, FC3B5BE155B6A39F);
		}

		static ::ZXing::Common::BitArray* generateModeMessage(::System::Boolean B35C09C770BADF0B, ::System::Int32 A70C3941C0465DA4, ::System::Int32 E14889108E638C55)
		{
			return ((::ZXing::Common::BitArray*(*)(::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_GENERATEMODEMESSAGE_OFFSET))(B35C09C770BADF0B, A70C3941C0465DA4, E14889108E638C55);
		}

		static ::System::Void drawBullsEye(::ZXing::Common::BitMatrix* EF4AF53544376F82, ::System::Int32 FDA3051A4860F5DD, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::ZXing::Common::BitMatrix*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_DRAWBULLSEYE_OFFSET))(EF4AF53544376F82, FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		static ::System::Void drawModeMessage(::ZXing::Common::BitMatrix* EF4AF53544376F82, ::System::Boolean B35C09C770BADF0B, ::System::Int32 EF94E061DE9FF1CC, ::ZXing::Common::BitArray* B7D08539E174B8DA)
		{
			return ((::System::Void(*)(::ZXing::Common::BitMatrix*, ::System::Boolean, ::System::Int32, ::ZXing::Common::BitArray*))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_ENCODER_DRAWMODEMESSAGE_OFFSET))(EF4AF53544376F82, B35C09C770BADF0B, EF94E061DE9FF1CC, B7D08539E174B8DA);
		}
	};
}
