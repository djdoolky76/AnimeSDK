#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/OneD/OneDimensionalCodeWriter.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }

#define ZXING_ONED_CODE39WRITER_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x153EBAB0)
#define ZXING_ONED_CODE39WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153EB9F0)
#define ZXING_ONED_CODE39WRITER_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x153EC200)
#define ZXING_ONED_CODE39WRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153EB9E0)

namespace ZXing::OneD
{
	inline static constexpr unsigned int Code39Writer_TypeDefinitionIndex = 58702;

	class Code39Writer : public ::ZXing::OneD::OneDimensionalCodeWriter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE39WRITER__CTOR_OFFSET))(this);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE39WRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}

		::Il2CppArray<::System::Boolean>* encode_1(::System::String* ED79198FD2CF3F94)
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE39WRITER_ENCODE_1_OFFSET))(this, ED79198FD2CF3F94);
		}

		static ::System::Void toIntArray(::System::Int32 BF834F5665C88EA2, ::Il2CppArray<::System::Int32>* BAD09901EDEDBA23)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE39WRITER_TOINTARRAY_OFFSET))(BF834F5665C88EA2, BAD09901EDEDBA23);
		}
	};
}
