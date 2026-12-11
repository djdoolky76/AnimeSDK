#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Globalization { class CultureInfo; }
namespace System::Text::RegularExpressions { class RegexCharClass; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ADDFC_OFFSET UNITYSDK_OFFSET(0x1463D5F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GETFIRSTCHARS_OFFSET UNITYSDK_OFFSET(0x1463D4C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GET_CASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x1463D480)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_SET_CASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x1463D680)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1463D500)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1463D690)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1463D490)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexFC_TypeDefinitionIndex = 49696;

	class RegexFC : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::RegexCharClass* _cc; // 0x10
		::System::Boolean _CaseInsensitive_k__BackingField; // 0x18
		::System::Boolean _nullable; // 0x19

		::System::Void _ctor(::System::String* E1B0B27301792E9A, ::System::Boolean AB4D6C9C2C7A0ADE, ::System::Boolean FE3E1A389C65557D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_OFFSET))(this, E1B0B27301792E9A, AB4D6C9C2C7A0ADE, FE3E1A389C65557D);
		}

		::System::Void _ctor_1(::System::Char FB8C9B6D1B255601, ::System::Boolean E6014144859D97D0, ::System::Boolean AB4D6C9C2C7A0ADE, ::System::Boolean FE3E1A389C65557D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_1_OFFSET))(this, FB8C9B6D1B255601, E6014144859D97D0, AB4D6C9C2C7A0ADE, FE3E1A389C65557D);
		}

		::System::Void _ctor_2(::System::Boolean AB4D6C9C2C7A0ADE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC__CTOR_2_OFFSET))(this, AB4D6C9C2C7A0ADE);
		}

		::System::Boolean get_CaseInsensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GET_CASEINSENSITIVE_OFFSET))(this);
		}

		::System::String* GetFirstChars(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GETFIRSTCHARS_OFFSET))(this, B098E1F4900EE37A);
		}

		::System::Boolean AddFC(::System::Text::RegularExpressions::RegexFC* AD77A291A3F34500, ::System::Boolean FFE966E0D658814B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::RegexFC*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ADDFC_OFFSET))(this, AD77A291A3F34500, FFE966E0D658814B);
		}

		::System::Void set_CaseInsensitive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_SET_CASEINSENSITIVE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
