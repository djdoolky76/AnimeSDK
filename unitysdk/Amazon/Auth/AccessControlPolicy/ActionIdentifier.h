#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xD629950)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER_SET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xD629940)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE7B0)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ActionIdentifier_TypeDefinitionIndex = 41463;

	class ActionIdentifier : public ::System::Object
	{
	public:
		::System::String* actionName; // 0x10

		::System::Void _ctor(::System::String* A0CD89DCE564CE57)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER__CTOR_OFFSET))(this, A0CD89DCE564CE57);
		}

		::System::Void set_ActionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER_SET_ACTIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ActionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIER_GET_ACTIONNAME_OFFSET))(this);
		}
	};
}
