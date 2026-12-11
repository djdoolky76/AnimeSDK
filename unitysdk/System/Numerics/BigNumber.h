#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/NumberStyles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Numerics/BigInteger.h"
#include "unitysdk/System/Numerics/BigNumber_BigNumberBuffer.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class ArgumentException; }
namespace System { class String; }
namespace System::Globalization { class NumberFormatInfo; }

#define SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGERTOHEX_OFFSET UNITYSDK_OFFSET(0x147E6E40)
#define SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_1_OFFSET UNITYSDK_OFFSET(0x147E7840)
#define SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E77B0)
#define SYSTEM_NUMERICS_BIGNUMBER_HEXNUMBERTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E7590)
#define SYSTEM_NUMERICS_BIGNUMBER_NUMBERTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E89D0)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_1_OFFSET UNITYSDK_OFFSET(0x147E6CD0)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E6C60)
#define SYSTEM_NUMERICS_BIGNUMBER_PARSEFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x147E74D0)
#define SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x147E8F00)
#define SYSTEM_NUMERICS_BIGNUMBER_TRYVALIDATEPARSESTYLEINTEGER_OFFSET UNITYSDK_OFFSET(0x147E6B70)

namespace System::Numerics
{
	inline static constexpr unsigned int BigNumber_TypeDefinitionIndex = 60721;

	class BigNumber : public ::System::Object
	{
	public:
		static ::System::Boolean TryValidateParseStyleInteger(::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::ArgumentException*& E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::System::Globalization::NumberStyles, ::System::ArgumentException*&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_TRYVALIDATEPARSESTYLEINTEGER_OFFSET))(BF5A4BA0841CCB5A, E0AE31CDB5AC59D6);
		}

		static ::System::Numerics::BigInteger ParseBigInteger(::System::String* E195662459BB85EA, ::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Numerics::BigInteger(*)(::System::String*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_OFFSET))(E195662459BB85EA, BF5A4BA0841CCB5A, B3024CD6CFE45067);
		}

		static ::System::String* FormatBigIntegerToHex(::System::Boolean F39A4EE16E109202, ::System::Numerics::BigInteger E195662459BB85EA, ::System::Char FE25F91B8C8E97FF, ::System::Int32 BB005DE2F98DE661, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::Boolean& F24CB2F40C96F75B)
		{
			return ((::System::String*(*)(::System::Boolean, ::System::Numerics::BigInteger, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGERTOHEX_OFFSET))(F39A4EE16E109202, E195662459BB85EA, FE25F91B8C8E97FF, BB005DE2F98DE661, B3024CD6CFE45067, A5EC181AC2EC5E6E, F381D268FE2AD5E6, F24CB2F40C96F75B);
		}

		static ::System::Char ParseFormatSpecifier(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32& BB005DE2F98DE661)
		{
			return ((::System::Char(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_PARSEFORMATSPECIFIER_OFFSET))(FE25F91B8C8E97FF, BB005DE2F98DE661);
		}

		static ::System::Boolean HexNumberToBigInteger(::System::Numerics::BigNumber_BigNumberBuffer& AE15C5AA9A92795E, ::System::Numerics::BigInteger& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Numerics::BigNumber_BigNumberBuffer&, ::System::Numerics::BigInteger&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_HEXNUMBERTOBIGINTEGER_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::String* FormatBigInteger(::System::Numerics::BigInteger E195662459BB85EA, ::System::String* FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Numerics::BigInteger, ::System::String*, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}

		static ::System::Boolean NumberToBigInteger(::System::Numerics::BigNumber_BigNumberBuffer& AE15C5AA9A92795E, ::System::Numerics::BigInteger& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Numerics::BigNumber_BigNumberBuffer&, ::System::Numerics::BigInteger&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_NUMBERTOBIGINTEGER_OFFSET))(AE15C5AA9A92795E, E195662459BB85EA);
		}

		static ::System::Boolean TryParseBigInteger(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Numerics::BigInteger& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Numerics::BigInteger&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_TRYPARSEBIGINTEGER_OFFSET))(E195662459BB85EA, BF5A4BA0841CCB5A, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}

		static ::System::Numerics::BigInteger ParseBigInteger_1(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Numerics::BigInteger(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_PARSEBIGINTEGER_1_OFFSET))(E195662459BB85EA, BF5A4BA0841CCB5A, B3024CD6CFE45067);
		}

		static ::System::String* FormatBigInteger_1(::System::Boolean F39A4EE16E109202, ::System::Numerics::BigInteger E195662459BB85EA, ::System::String* E5F8F44F1F5A93C9, ::System::ReadOnlySpan_1<::System::Char> A4B1405F79336E5C, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::Boolean& F24CB2F40C96F75B)
		{
			return ((::System::String*(*)(::System::Boolean, ::System::Numerics::BigInteger, ::System::String*, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_BIGNUMBER_FORMATBIGINTEGER_1_OFFSET))(F39A4EE16E109202, E195662459BB85EA, E5F8F44F1F5A93C9, A4B1405F79336E5C, B3024CD6CFE45067, A5EC181AC2EC5E6E, F381D268FE2AD5E6, F24CB2F40C96F75B);
		}
	};
}
