#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x14A6CA90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_MATCHPATTERN_OFFSET UNITYSDK_OFFSET(0x14A6C930)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_SCAN_OFFSET UNITYSDK_OFFSET(0x14A6CB00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A67C90)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexBoyerMoore_TypeDefinitionIndex = 50189;

	class RegexBoyerMoore : public ::System::Object
	{
	public:
		::System::String* Pattern; // 0x10
		::Il2CppArray<::Il2CppArray<::System::Int32>*>* NegativeUnicode; // 0x18
		::Il2CppArray<::System::Int32>* Positive; // 0x20
		::Il2CppArray<::System::Int32>* NegativeASCII; // 0x28
		::System::Globalization::CultureInfo* _culture; // 0x30
		::System::Boolean CaseInsensitive; // 0x38
		::System::Boolean RightToLeft; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 HighASCII; // 0x3C
		::System::Int32 LowASCII; // 0x40

		::System::Void _ctor(::System::String* F6142D0129E5F19C, ::System::Boolean FE3E1A389C65557D, ::System::Boolean A717C861E7B559FA, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE__CTOR_OFFSET))(this, F6142D0129E5F19C, FE3E1A389C65557D, A717C861E7B559FA, B098E1F4900EE37A);
		}

		::System::Boolean MatchPattern(::System::String* A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_MATCHPATTERN_OFFSET))(this, A2844BA7B3ADC246, A49D34EC4D431153);
		}

		::System::Boolean IsMatch(::System::String* A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153, ::System::Int32 E6295D1A71BDDEB8, ::System::Int32 BE1938EAB16729C4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_ISMATCH_OFFSET))(this, A2844BA7B3ADC246, A49D34EC4D431153, E6295D1A71BDDEB8, BE1938EAB16729C4);
		}

		::System::Int32 Scan(::System::String* A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153, ::System::Int32 E6295D1A71BDDEB8, ::System::Int32 BE1938EAB16729C4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXBOYERMOORE_SCAN_OFFSET))(this, A2844BA7B3ADC246, A49D34EC4D431153, E6295D1A71BDDEB8, BE1938EAB16729C4);
		}
	};
}
