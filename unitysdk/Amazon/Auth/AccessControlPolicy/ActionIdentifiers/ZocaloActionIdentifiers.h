#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ZOCALOACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD597470)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ZocaloActionIdentifiers_TypeDefinitionIndex = 41038;

	class ZocaloActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeactivateUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xEF8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateInstance()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF00, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateInstanceAlias()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF08, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeAvailableDirectories()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF10, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteInstance()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF18, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllZocaloActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF20, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RegisterDirectory()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF28, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeInstances()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF30, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RemoveUserFromGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF38, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeregisterDirectory()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF40, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddUserToGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF48, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ActivateUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF50, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CheckAlias()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ZocaloActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0xF58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ZOCALOACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
