#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }
namespace ZXing::PDF417::Internal { class PDF417; }

#define ZXING_PDF417_PDF417WRITER_BITMATRIXFROMBITARRAY_OFFSET UNITYSDK_OFFSET(0x153E3AA0)
#define ZXING_PDF417_PDF417WRITER_BITMATRIXFROMENCODER_OFFSET UNITYSDK_OFFSET(0x153E3E20)
#define ZXING_PDF417_PDF417WRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153E43D0)
#define ZXING_PDF417_PDF417WRITER_ROTATEARRAY_OFFSET UNITYSDK_OFFSET(0x153E3C30)
#define ZXING_PDF417_PDF417WRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153E5300)

namespace ZXing::PDF417
{
	inline static constexpr unsigned int PDF417Writer_TypeDefinitionIndex = 58689;

	class PDF417Writer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_PDF417_PDF417WRITER__CTOR_OFFSET))(this);
		}

		static ::ZXing::Common::BitMatrix* bitMatrixFromBitArray(::Il2CppArray<::Il2CppArray<::System::SByte>*>* ED98CF975E7FF3B0, ::System::Int32 B9A9B19A1C0ED8BD)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_PDF417WRITER_BITMATRIXFROMBITARRAY_OFFSET))(ED98CF975E7FF3B0, B9A9B19A1C0ED8BD);
		}

		static ::Il2CppArray<::Il2CppArray<::System::SByte>*>* rotateArray(::Il2CppArray<::Il2CppArray<::System::SByte>*>* EDF4E5E835042C2E)
		{
			return ((::Il2CppArray<::Il2CppArray<::System::SByte>*>*(*)(::Il2CppArray<::Il2CppArray<::System::SByte>*>*))((::PBYTE)hIl2Cpp + ZXING_PDF417_PDF417WRITER_ROTATEARRAY_OFFSET))(EDF4E5E835042C2E);
		}

		static ::ZXing::Common::BitMatrix* bitMatrixFromEncoder(::ZXing::PDF417::Internal::PDF417* F052717B947B1A4B, ::System::String* ED79198FD2CF3F94, ::System::Int32 A597D8C7FFC0439A, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 B9A9B19A1C0ED8BD)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::ZXing::PDF417::Internal::PDF417*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_PDF417_PDF417WRITER_BITMATRIXFROMENCODER_OFFSET))(F052717B947B1A4B, ED79198FD2CF3F94, A597D8C7FFC0439A, A3E33A54D93E6797, FD358CE667466C93, B9A9B19A1C0ED8BD);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_PDF417_PDF417WRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}
	};
}
