#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Text/RegularExpressions/RegexCharClass_SingleRange.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x146277C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x146277E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x146277B0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexCharClass_SingleRangeComparer_TypeDefinitionIndex = 49652;

	class RegexCharClass_SingleRangeComparer : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::RegexCharClass_SingleRangeComparer** StaticGet_Instance()
		{
			return (::System::Text::RegularExpressions::RegexCharClass_SingleRangeComparer**)Il2CppClass::FromTypeDefinitionIndex(RegexCharClass_SingleRangeComparer_TypeDefinitionIndex)->GetStaticField(0x26E80, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::System::Text::RegularExpressions::RegexCharClass_SingleRange EFF1A49B2A0B062F, ::System::Text::RegularExpressions::RegexCharClass_SingleRange B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Text::RegularExpressions::RegexCharClass_SingleRange, ::System::Text::RegularExpressions::RegexCharClass_SingleRange))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCHARCLASS_SINGLERANGECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
