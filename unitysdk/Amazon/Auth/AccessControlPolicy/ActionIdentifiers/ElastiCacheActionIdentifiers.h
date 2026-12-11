#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICACHEACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61EDE0)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ElastiCacheActionIdentifiers_TypeDefinitionIndex = 41429;

	class ElastiCacheActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeEngineDefaultParameters()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1E80, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeCacheClusters()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1E88, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RebootCacheCluster()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1E90, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateCacheParameterGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1E98, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeCacheParameters()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EA0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllElastiCacheActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EA8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AuthorizeCacheSecurityGroupIngress()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EB0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ModifyCacheCluster()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EB8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeCacheSecurityGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EC0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RevokeCacheSecurityGroupIngress()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EC8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteCacheCluster()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1ED0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ResetCacheParameterGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1ED8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteCacheParameterGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EE0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteCacheSecurityGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EE8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateCacheSecurityGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EF0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeCacheParameterGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1EF8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeEvents()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F00, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ModifyCacheParameterGroup()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F08, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateCacheCluster()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElastiCacheActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x1F10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICACHEACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
