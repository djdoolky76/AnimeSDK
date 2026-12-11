#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Principal; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD645F30)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS21_0__STATEMENTCONTAINSPRINCIPALS_B__0_OFFSET UNITYSDK_OFFSET(0xD646E30)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Policy___c__DisplayClass21_0_TypeDefinitionIndex = 41518;

	class Policy___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::Amazon::Auth::AccessControlPolicy::Principal* principal; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _StatementContainsPrincipals_b__0(::Amazon::Auth::AccessControlPolicy::Principal* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Principal*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS21_0__STATEMENTCONTAINSPRINCIPALS_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
