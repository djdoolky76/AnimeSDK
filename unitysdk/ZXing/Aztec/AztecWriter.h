#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Text { class Encoding; }
namespace ZXing::Aztec::Internal { class AztecCode; }
namespace ZXing::Common { class BitMatrix; }

#define ZXING_AZTEC_AZTECWRITER_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x153F8FF0)
#define ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153F8C50)
#define ZXING_AZTEC_AZTECWRITER_RENDERRESULT_OFFSET UNITYSDK_OFFSET(0x153F8A40)
#define ZXING_AZTEC_AZTECWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x153F9130)
#define ZXING_AZTEC_AZTECWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153F8A30)

namespace ZXing::Aztec
{
	inline static constexpr unsigned int AztecWriter_TypeDefinitionIndex = 58720;

	class AztecWriter : public ::System::Object
	{
	public:
		static ::System::Text::Encoding** StaticGet_DEFAULT_CHARSET()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(AztecWriter_TypeDefinitionIndex)->GetStaticField(0x2D068, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_AZTEC_AZTECWRITER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_AZTEC_AZTECWRITER__CCTOR_OFFSET))();
		}

		static ::ZXing::Common::BitMatrix* renderResult(::ZXing::Aztec::Internal::AztecCode* A315CCB7B9A70099, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::ZXing::Aztec::Internal::AztecCode*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_AZTECWRITER_RENDERRESULT_OFFSET))(A315CCB7B9A70099, A3E33A54D93E6797, FD358CE667466C93);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}

		static ::ZXing::Common::BitMatrix* encode_1(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Text::Encoding* B6FF2781689C11CF, ::System::Int32 A0049333DA9DE925, ::System::Int32 A70C3941C0465DA4)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_AZTECWRITER_ENCODE_1_OFFSET))(ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, B6FF2781689C11CF, A0049333DA9DE925, A70C3941C0465DA4);
		}
	};
}
