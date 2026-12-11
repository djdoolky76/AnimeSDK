#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZXing/BarcodeFormat.h"
#include "unitysdk/ZXing/EncodeHintType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace ZXing::Common { class BitMatrix; }
namespace ZXing::Datamatrix::Encoder { class DefaultPlacement; }
namespace ZXing::Datamatrix::Encoder { class SymbolInfo; }
namespace ZXing::QrCode::Internal { class ByteMatrix; }

#define ZXING_DATAMATRIX_DATAMATRIXWRITER_CONVERTBYTEMATRIXTOBITMATRIX_OFFSET UNITYSDK_OFFSET(0x153E19B0)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODELOWLEVEL_OFFSET UNITYSDK_OFFSET(0x153E0F80)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153E1B40)
#define ZXING_DATAMATRIX_DATAMATRIXWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x153E0F70)

namespace ZXing::Datamatrix
{
	inline static constexpr unsigned int DataMatrixWriter_TypeDefinitionIndex = 58688;

	class DataMatrixWriter : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_DATAMATRIXWRITER__CTOR_OFFSET))(this);
		}

		static ::ZXing::Common::BitMatrix* encodeLowLevel(::ZXing::Datamatrix::Encoder::DefaultPlacement* FD32EB4EB51DC38A, ::ZXing::Datamatrix::Encoder::SymbolInfo* A344B1AC5F2CCFF9)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::ZXing::Datamatrix::Encoder::DefaultPlacement*, ::ZXing::Datamatrix::Encoder::SymbolInfo*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODELOWLEVEL_OFFSET))(FD32EB4EB51DC38A, A344B1AC5F2CCFF9);
		}

		::ZXing::Common::BitMatrix* encode(::System::String* ED79198FD2CF3F94, ::ZXing::BarcodeFormat FE25F91B8C8E97FF, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>* EA51D01F68EE7704)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::PVOID, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::ZXing::EncodeHintType, ::System::Object*>*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_DATAMATRIXWRITER_ENCODE_OFFSET))(this, ED79198FD2CF3F94, FE25F91B8C8E97FF, A3E33A54D93E6797, FD358CE667466C93, EA51D01F68EE7704);
		}

		static ::ZXing::Common::BitMatrix* convertByteMatrixToBitMatrix(::ZXing::QrCode::Internal::ByteMatrix* EF4AF53544376F82)
		{
			return ((::ZXing::Common::BitMatrix*(*)(::ZXing::QrCode::Internal::ByteMatrix*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_DATAMATRIXWRITER_CONVERTBYTEMATRIXTOBITMATRIX_OFFSET))(EF4AF53544376F82);
		}
	};
}
