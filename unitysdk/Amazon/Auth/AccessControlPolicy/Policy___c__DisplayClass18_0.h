#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Resource; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD646970)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS18_0__STATEMENTCONTAINSRESOURCES_B__0_OFFSET UNITYSDK_OFFSET(0xD646CD0)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int Policy___c__DisplayClass18_0_TypeDefinitionIndex = 41515;

	class Policy___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::Amazon::Auth::AccessControlPolicy::Resource* resource; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _StatementContainsResources_b__0(::Amazon::Auth::AccessControlPolicy::Resource* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Auth::AccessControlPolicy::Resource*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_POLICY___C__DISPLAYCLASS18_0__STATEMENTCONTAINSRESOURCES_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
