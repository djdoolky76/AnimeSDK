#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/Aztec/Internal/Token.h"

namespace System { class String; }
namespace ZXing::Common { class BitArray; }

#define ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN_APPENDTO_OFFSET UNITYSDK_OFFSET(0x153D52B0)
#define ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x153D54B0)
#define ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x153D5420)

namespace ZXing::Aztec::Internal
{
	inline static constexpr unsigned int BinaryShiftToken_TypeDefinitionIndex = 58678;

	class BinaryShiftToken : public ::ZXing::Aztec::Internal::Token
	{
	public:
		::System::Int16 binaryShiftStart; // 0x18
		::System::Int16 binaryShiftByteCount; // 0x1A

		::System::Void _ctor(::ZXing::Aztec::Internal::Token* F7ABEE4CFFBFE972, ::System::Int32 BABDACAEA392BA37, ::System::Int32 EA26EDFE635D44AB)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN__CTOR_OFFSET))(this, F7ABEE4CFFBFE972, BABDACAEA392BA37, EA26EDFE635D44AB);
		}

		::System::Void appendTo(::ZXing::Common::BitArray* BB882EEAC6D8BAF0, ::Il2CppArray<::System::Byte>* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Common::BitArray*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN_APPENDTO_OFFSET))(this, BB882EEAC6D8BAF0, A2844BA7B3ADC246);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_BINARYSHIFTTOKEN_TOSTRING_OFFSET))(this);
		}
	};
}
