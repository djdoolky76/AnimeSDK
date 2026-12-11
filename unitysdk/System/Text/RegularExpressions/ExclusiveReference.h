#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text::RegularExpressions { class RegexRunner; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_GET_OFFSET UNITYSDK_OFFSET(0x14AF80C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14AF8030)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF80F0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int ExclusiveReference_TypeDefinitionIndex = 50610;

	class ExclusiveReference : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::RegexRunner* _ref; // 0x10
		::System::Text::RegularExpressions::RegexRunner* _obj; // 0x18
		::System::Int32 _locked; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void Release(::System::Text::RegularExpressions::RegexRunner* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::RegexRunner*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_RELEASE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Text::RegularExpressions::RegexRunner* Get()
		{
			return ((::System::Text::RegularExpressions::RegexRunner*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_EXCLUSIVEREFERENCE_GET_OFFSET))(this);
		}
	};
}
