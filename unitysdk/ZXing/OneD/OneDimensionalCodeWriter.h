#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }

#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_APPENDPATTERN_OFFSET UNITYSDK_OFFSET(0x153C6F90)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153C6440)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_GET_DEFAULTMARGIN_OFFSET UNITYSDK_OFFSET(0x153EA9A0)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER_RENDERRESULT_OFFSET UNITYSDK_OFFSET(0x153EA9B0)
#define ZXING_ONED_ONEDIMENSIONALCODEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153C6830)

namespace ZXing::OneD
{
	inline static constexpr unsigned int OneDimensionalCodeWriter_TypeDefinitionIndex = 58697;

	class OneDimensionalCodeWriter : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_ONED_ONEDIMENSIONALCODEWRITER__CTOR_OFFSET))(this);
		}

		::System::Int32 get_DefaultMargin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_ONED_ONEDIMENSIONALCODEWRITER_GET_DEFAULTMARGIN_OFFSET))(this);
		}

		static ::ZXing::Common::BitMatrix* renderResult(::Il2CppArray<::System::Boolean>* A315CCB7B9A70099, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 F36A5D0BB5EA128A)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_ONED_ONEDIMENSIONALCODEWRITER_RENDERRESULT_OFFSET))(A315CCB7B9A70099, A3E33A54D93E6797, FD358CE667466C93, F36A5D0BB5EA128A);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_ONED_ONEDIMENSIONALCODEWRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}

		static ::System::Int32 appendPattern(::Il2CppArray<::System::Boolean>* A729875DF9D84702, ::System::Int32 AF78CCBDE604A425, ::Il2CppArray<::System::Int32>* F6142D0129E5F19C, ::System::Boolean B3842545080EEE51)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ZXING_ONED_ONEDIMENSIONALCODEWRITER_APPENDPATTERN_OFFSET))(A729875DF9D84702, AF78CCBDE604A425, F6142D0129E5F19C, B3842545080EEE51);
		}
	};
}
