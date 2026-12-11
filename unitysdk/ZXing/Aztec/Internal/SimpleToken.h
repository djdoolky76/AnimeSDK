#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/Aztec/Internal/Token.h"

namespace System { class String; }
namespace ZXing::Common { class BitArray; }

#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN_APPENDTO_OFFSET UNITYSDK_OFFSET(0x153D1D20)
#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x153D1E40)
#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x153D2040)

namespace ZXing::Aztec::Internal
{
	inline static constexpr unsigned int SimpleToken_TypeDefinitionIndex = 58675;

	class SimpleToken : public ::ZXing::Aztec::Internal::Token
	{
	public:
		::System::Int16 bitCount; // 0x18
		::System::Int16 value; // 0x1A

		::System::Void _ctor(::ZXing::Aztec::Internal::Token* F7ABEE4CFFBFE972, ::System::Int32 E195662459BB85EA, ::System::Int32 E04D3E292DD98F8C)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_SIMPLETOKEN__CTOR_OFFSET))(this, F7ABEE4CFFBFE972, E195662459BB85EA, E04D3E292DD98F8C);
		}

		::System::Void appendTo(::ZXing::Common::BitArray* BB882EEAC6D8BAF0, ::Il2CppArray<::System::Byte>* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Common::BitArray*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_SIMPLETOKEN_APPENDTO_OFFSET))(this, BB882EEAC6D8BAF0, A2844BA7B3ADC246);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_SIMPLETOKEN_TOSTRING_OFFSET))(this);
		}
	};
}
