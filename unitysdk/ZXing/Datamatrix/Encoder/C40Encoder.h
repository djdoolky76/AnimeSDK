#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace ZXing::Datamatrix::Encoder { class EncoderContext; }

#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_BACKTRACKONECHARACTER_OFFSET UNITYSDK_OFFSET(0x153F9970)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x153F9F80)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODETOCODEWORDS_OFFSET UNITYSDK_OFFSET(0x153F9A10)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x153F9B10)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_GET_ENCODINGMODE_OFFSET UNITYSDK_OFFSET(0x153F9960)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_HANDLEEOD_OFFSET UNITYSDK_OFFSET(0x153FA1C0)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_WRITENEXTTRIPLET_OFFSET UNITYSDK_OFFSET(0x153F0370)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x153EB950)

namespace ZXing::Datamatrix::Encoder
{
	inline static constexpr unsigned int C40Encoder_TypeDefinitionIndex = 58722;

	class C40Encoder : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER__CTOR_OFFSET))(this);
		}

		::System::Int32 get_EncodingMode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_GET_ENCODINGMODE_OFFSET))(this);
		}

		::System::Int32 backtrackOneCharacter(::ZXing::Datamatrix::Encoder::EncoderContext* EFF8DE3240CAF48C, ::System::Text::StringBuilder* BB05D173188559F3, ::System::Text::StringBuilder* B61377FFECC18AF1, ::System::Int32 A30BDC6204731A7D)
		{
			return ((::System::Int32(*)(::PVOID, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_BACKTRACKONECHARACTER_OFFSET))(this, EFF8DE3240CAF48C, BB05D173188559F3, B61377FFECC18AF1, A30BDC6204731A7D);
		}

		static ::System::Void writeNextTriplet(::ZXing::Datamatrix::Encoder::EncoderContext* EFF8DE3240CAF48C, ::System::Text::StringBuilder* BB05D173188559F3)
		{
			return ((::System::Void(*)(::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_WRITENEXTTRIPLET_OFFSET))(EFF8DE3240CAF48C, BB05D173188559F3);
		}

		::System::Void encode(::ZXing::Datamatrix::Encoder::EncoderContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Datamatrix::Encoder::EncoderContext*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Int32 encodeChar(::System::Char A9CF98C4ADA39894, ::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Char, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODECHAR_OFFSET))(this, A9CF98C4ADA39894, F6B9AE4BB8478CD7);
		}

		::System::Void handleEOD(::ZXing::Datamatrix::Encoder::EncoderContext* EFF8DE3240CAF48C, ::System::Text::StringBuilder* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_HANDLEEOD_OFFSET))(this, EFF8DE3240CAF48C, BB05D173188559F3);
		}

		static ::System::String* encodeToCodewords(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 B317EBBE7F1D679C)
		{
			return ((::System::String*(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODETOCODEWORDS_OFFSET))(F6B9AE4BB8478CD7, B317EBBE7F1D679C);
		}
	};
}
