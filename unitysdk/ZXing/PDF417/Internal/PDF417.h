#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/PDF417/Internal/Compaction.h"

namespace System { class String; }
namespace System::Text { class Encoding; }
namespace ZXing::PDF417::Internal { class BarcodeMatrix; }
namespace ZXing::PDF417::Internal { class BarcodeRow; }

#define ZXING_PDF417_INTERNAL_PDF417_CALCULATENUMBEROFROWS_OFFSET UNITYSDK_OFFSET(0x15404110)
#define ZXING_PDF417_INTERNAL_PDF417_DETERMINEDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x15403550)
#define ZXING_PDF417_INTERNAL_PDF417_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x15403F80)
#define ZXING_PDF417_INTERNAL_PDF417_ENCODELOWLEVEL_OFFSET UNITYSDK_OFFSET(0x15403830)
#define ZXING_PDF417_INTERNAL_PDF417_GENERATEBARCODELOGIC_OFFSET UNITYSDK_OFFSET(0x153E3F60)
#define ZXING_PDF417_INTERNAL_PDF417_GETNUMBEROFPADCODEWORDS_OFFSET UNITYSDK_OFFSET(0x15403810)
#define ZXING_PDF417_INTERNAL_PDF417_GET_BARCODEMATRIX_OFFSET UNITYSDK_OFFSET(0x154040B0)
#define ZXING_PDF417_INTERNAL_PDF417_SETCOMPACTION_OFFSET UNITYSDK_OFFSET(0x154040C0)
#define ZXING_PDF417_INTERNAL_PDF417_SETCOMPACT_OFFSET UNITYSDK_OFFSET(0x15403530)
#define ZXING_PDF417_INTERNAL_PDF417_SETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x153E5280)
#define ZXING_PDF417_INTERNAL_PDF417_SETDISABLEECI_OFFSET UNITYSDK_OFFSET(0x15403540)
#define ZXING_PDF417_INTERNAL_PDF417_SETENCODING_OFFSET UNITYSDK_OFFSET(0x153E52A0)
#define ZXING_PDF417_INTERNAL_PDF417__CCTOR_OFFSET UNITYSDK_OFFSET(0x15404140)
#define ZXING_PDF417_INTERNAL_PDF417__CTOR_1_OFFSET UNITYSDK_OFFSET(0x154040D0)
#define ZXING_PDF417_INTERNAL_PDF417__CTOR_OFFSET UNITYSDK_OFFSET(0x153E5240)

namespace ZXing::PDF417::Internal
{
	inline static constexpr unsigned int PDF417_TypeDefinitionIndex = 58774;

	class PDF417 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_CODEWORD_TABLE()
		{
			return (::Il2CppArray<::Il2CppArray<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(PDF417_TypeDefinitionIndex)->GetStaticField(0x2D278, 2);
		}
		::ZXing::PDF417::Internal::BarcodeMatrix* barcodeMatrix; // 0x10
		::System::Text::Encoding* encoding; // 0x18
		::System::Boolean disableEci; // 0x20
		::System::Boolean compact; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 maxRows; // 0x24
		::System::Int32 minRows; // 0x28
		::System::Int32 minCols; // 0x2C
		::System::Int32 maxCols; // 0x30
		::ZXing::PDF417::Internal::Compaction compaction; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean B35C09C770BADF0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417__CTOR_1_OFFSET))(this, B35C09C770BADF0B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417__CCTOR_OFFSET))();
		}

		::System::Void setCompact(::System::Boolean B35C09C770BADF0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_SETCOMPACT_OFFSET))(this, B35C09C770BADF0B);
		}

		::System::Void setDisableEci(::System::Boolean A1C168E3BB0FEC31)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_SETDISABLEECI_OFFSET))(this, A1C168E3BB0FEC31);
		}

		::System::Void setDimensions(::System::Int32 B973EBC11D3AE0EF, ::System::Int32 B87432E3EB171F86, ::System::Int32 F67DD0030AE32C11, ::System::Int32 A3C9CDA6603D1BD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_SETDIMENSIONS_OFFSET))(this, B973EBC11D3AE0EF, B87432E3EB171F86, F67DD0030AE32C11, A3C9CDA6603D1BD5);
		}

		::System::Void generateBarcodeLogic(::System::String* F07B6055D5A1CF3E, ::System::Int32 A597D8C7FFC0439A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_GENERATEBARCODELOGIC_OFFSET))(this, F07B6055D5A1CF3E, A597D8C7FFC0439A);
		}

		::System::Void encodeLowLevel(::System::String* F80DCADBCF505806, ::System::Int32 A9CF98C4ADA39894, ::System::Int32 AE218F7B6DB3A24C, ::System::Int32 A597D8C7FFC0439A, ::ZXing::PDF417::Internal::BarcodeMatrix* EF54D01AEC47DF08)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeMatrix*))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_ENCODELOWLEVEL_OFFSET))(this, F80DCADBCF505806, A9CF98C4ADA39894, AE218F7B6DB3A24C, A597D8C7FFC0439A, EF54D01AEC47DF08);
		}

		static ::System::Int32 getNumberOfPadCodewords(::System::Int32 BE07DDE78696B027, ::System::Int32 FCA4B99E91E47FFB, ::System::Int32 A9CF98C4ADA39894, ::System::Int32 AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_GETNUMBEROFPADCODEWORDS_OFFSET))(BE07DDE78696B027, FCA4B99E91E47FFB, A9CF98C4ADA39894, AE218F7B6DB3A24C);
		}

		::ZXing::PDF417::Internal::BarcodeMatrix* get_BarcodeMatrix()
		{
			return ((::ZXing::PDF417::Internal::BarcodeMatrix*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_GET_BARCODEMATRIX_OFFSET))(this);
		}

		::System::Void setCompaction(::ZXing::PDF417::Internal::Compaction B89465D8DA4E2792)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::PDF417::Internal::Compaction))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_SETCOMPACTION_OFFSET))(this, B89465D8DA4E2792);
		}

		static ::System::Void encodeChar(::System::Int32 F6142D0129E5F19C, ::System::Int32 E79DE4D13BA0C0E0, ::ZXing::PDF417::Internal::BarcodeRow* EF54D01AEC47DF08)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeRow*))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_ENCODECHAR_OFFSET))(F6142D0129E5F19C, E79DE4D13BA0C0E0, EF54D01AEC47DF08);
		}

		static ::System::Int32 calculateNumberOfRows(::System::Int32 BE07DDE78696B027, ::System::Int32 FCA4B99E91E47FFB, ::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_CALCULATENUMBEROFROWS_OFFSET))(BE07DDE78696B027, FCA4B99E91E47FFB, A9CF98C4ADA39894);
		}

		::Il2CppArray<::System::Int32>* determineDimensions(::System::Int32 F4E293DD13844FCB, ::System::Int32 B0F9A030CB031966)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_DETERMINEDIMENSIONS_OFFSET))(this, F4E293DD13844FCB, B0F9A030CB031966);
		}

		::System::Void setEncoding(::System::String* A51318209DFA0560)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_PDF417_INTERNAL_PDF417_SETENCODING_OFFSET))(this, A51318209DFA0560);
		}
	};
}
