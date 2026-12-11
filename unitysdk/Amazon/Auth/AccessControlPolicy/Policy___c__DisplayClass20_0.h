#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Condition; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS20_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD645BD0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS20_0__STATEMENTCONTAINSCONDITIONS_B__0_OFFSET UNITYSDK_OFFSET(0xD646D40)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Policy___c__DisplayClass20_0_TypeDefinitionIndex = 41517;

	class Policy___c__DisplayClass20_0 : public ::System::Object
	{
	public:
		::Amazon::Auth::AccessControlPolicy::Condition* condition; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS20_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _StatementContainsConditions_b__0(::Amazon::Auth::AccessControlPolicy::Condition* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Condition*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS20_0__STATEMENTCONTAINSCONDITIONS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
