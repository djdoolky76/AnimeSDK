#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_COGNITOIDENTITYACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B3010)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int CognitoIdentityActionIdentifiers_TypeDefinitionIndex = 41111;

	class CognitoIdentityActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateIdentityPool()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x590, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllCognitoIdentityActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x598, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListIdentities()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x5A0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteIdentityPool()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x5A8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateIdentityPool()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x5B0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListIdentityPools()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x5B8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeIdentityPool()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(CognitoIdentityActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x5C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_COGNITOIDENTITYACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
