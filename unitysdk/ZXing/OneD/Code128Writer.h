#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/OneD/Code128Writer_CType.h"
#include "unitysdk/ZXing/OneD/OneDimensionalCodeWriter.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }

#define ZXING_ONED_CODE128WRITER_CHOOSECODE_OFFSET UNITYSDK_OFFSET(0x153CA560)
#define ZXING_ONED_CODE128WRITER_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x153CA7D0)
#define ZXING_ONED_CODE128WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153C9E00)
#define ZXING_ONED_CODE128WRITER_FINDCTYPE_OFFSET UNITYSDK_OFFSET(0x153C9D80)
#define ZXING_ONED_CODE128WRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153CA7C0)

namespace ZXing::OneD
{
	inline static constexpr unsigned int Code128Writer_TypeDefinitionIndex = 58668;

	class Code128Writer : public ::ZXing::OneD::OneDimensionalCodeWriter
	{
	public:
		::System::Boolean forceCodesetB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE128WRITER__CTOR_OFFSET))(this);
		}

		static ::ZXing::OneD::Code128Writer_CType findCType(::System::String* E195662459BB85EA, ::System::Int32 BE821AEA28752116)
		{
			return ((::ZXing::OneD::Code128Writer_CType(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE128WRITER_FINDCTYPE_OFFSET))(E195662459BB85EA, BE821AEA28752116);
		}

		::Il2CppArray<::System::Boolean>* encode(::System::String* ED79198FD2CF3F94)
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE128WRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94);
		}

		::System::Int32 chooseCode(::System::String* E195662459BB85EA, ::System::Int32 BE821AEA28752116, ::System::Int32 B9C155F0FAEDA615)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE128WRITER_CHOOSECODE_OFFSET))(this, E195662459BB85EA, BE821AEA28752116, B9C155F0FAEDA615);
		}

		::ZXing::Common::BitMatrix* encode_1(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE128WRITER_ENCODE_1_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}
	};
}
