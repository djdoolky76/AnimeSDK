#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/OneD/OneDimensionalCodeWriter.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }

#define ZXING_ONED_CODE93WRITER_APPENDPATTERN_OFFSET UNITYSDK_OFFSET(0x153F0EB0)
#define ZXING_ONED_CODE93WRITER_COMPUTECHECKSUMINDEX_OFFSET UNITYSDK_OFFSET(0x153F04E0)
#define ZXING_ONED_CODE93WRITER_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x153F0810)
#define ZXING_ONED_CODE93WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153F0650)
#define ZXING_ONED_CODE93WRITER_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x153F0720)
#define ZXING_ONED_CODE93WRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153F0710)

namespace ZXing::OneD
{
	inline static constexpr unsigned int Code93Writer_TypeDefinitionIndex = 58711;

	class Code93Writer : public ::ZXing::OneD::OneDimensionalCodeWriter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER__CTOR_OFFSET))(this);
		}

		static ::System::Int32 computeChecksumIndex(::System::String* ED79198FD2CF3F94, ::System::Int32 F9BDEE2A6E82509C)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER_COMPUTECHECKSUMINDEX_OFFSET))(ED79198FD2CF3F94, F9BDEE2A6E82509C);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}

		static ::System::Void toIntArray(::System::Int32 BF834F5665C88EA2, ::Il2CppArray<::System::Int32>* BAD09901EDEDBA23)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER_TOINTARRAY_OFFSET))(BF834F5665C88EA2, BAD09901EDEDBA23);
		}

		::Il2CppArray<::System::Boolean>* encode_1(::System::String* ED79198FD2CF3F94)
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER_ENCODE_1_OFFSET))(this, ED79198FD2CF3F94);
		}

		static ::System::Int32 appendPattern(::Il2CppArray<::System::Boolean>* A729875DF9D84702, ::System::Int32 AF78CCBDE604A425, ::Il2CppArray<::System::Int32>* F6142D0129E5F19C)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Boolean>*, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + ZXING_ONED_CODE93WRITER_APPENDPATTERN_OFFSET))(A729875DF9D84702, AF78CCBDE604A425, F6142D0129E5F19C);
		}
	};
}
