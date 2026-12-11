#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_IDENTITYANDACCESSMANAGEMENTACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64F170)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex = 41547;

	class IdentityandAccessManagementActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListRoles()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F18, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListGroupPolicies()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F20, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteUserPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F28, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteAccountAlias()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F30, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetUserPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F38, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetAccountSummary()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F40, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllIdentityandAccessManagementActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F48, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListInstanceProfiles()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F50, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F58, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateInstanceProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F60, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteVirtualMFADevice()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F68, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RemoveUserFromGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F70, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetAccountPasswordPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F78, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListUserPolicies()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F80, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutRolePolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F88, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListGroupsForUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F90, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListSAMLProviders()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F98, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetRolePolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FA0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteAccessKey()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FA8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FB0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_EnableMFADevice()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FB8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PassRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FC0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UploadServerCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FC8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetServerCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FD0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteRolePolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FD8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListMFADevices()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FE0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FE8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListInstanceProfilesForRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FF0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1FF8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2000, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2008, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RemoveRoleFromInstanceProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2010, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ChangePassword()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2018, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateAccessKey()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2020, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteSAMLProvider()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2028, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2030, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListRolePolicies()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2038, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ResyncMFADevice()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2040, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLoginProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2048, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddRoleToInstanceProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2050, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateAccountAlias()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2058, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateSAMLProvider()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2060, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetGroupPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2068, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2070, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListServerCertificates()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2078, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateAccessKey()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2080, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2088, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutGroupPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2090, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListAccountAliases()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2098, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateAssumeRolePolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20A0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20A8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListVirtualMFADevices()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20B0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteGroupPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20B8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLoginProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20C0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeactivateMFADevice()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20C8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_PutUserPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20D0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetLoginProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20D8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateAccountPasswordPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20E0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListAccessKeys()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20E8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateRole()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20F0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteInstanceProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x20F8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteAccountPasswordPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2100, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateSAMLProvider()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2108, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetCredentialReport()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2110, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateSigningCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2118, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateVirtualMFADevice()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2120, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateServerCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2128, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GenerateCredentialReport()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2130, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateLoginProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2138, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListSigningCertificates()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2140, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListUsers()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2148, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteSigningCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2150, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetInstanceProfile()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2158, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddUserToGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2160, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_GetSAMLProvider()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2168, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteServerCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2170, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UploadSigningCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2178, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_UpdateUser()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(IdentityandAccessManagementActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2180, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_IDENTITYANDACCESSMANAGEMENTACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
