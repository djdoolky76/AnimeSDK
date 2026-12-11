#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD646290)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS19_0__STATEMENTCONTAINSACTIONS_B__0_OFFSET UNITYSDK_OFFSET(0xD646D00)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Policy___c__DisplayClass19_0_TypeDefinitionIndex = 41516;

	class Policy___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::Amazon::Auth::AccessControlPolicy::ActionIdentifier* action; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _StatementContainsActions_b__0(::Amazon::Auth::AccessControlPolicy::ActionIdentifier* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::ActionIdentifier*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS19_0__STATEMENTCONTAINSACTIONS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
