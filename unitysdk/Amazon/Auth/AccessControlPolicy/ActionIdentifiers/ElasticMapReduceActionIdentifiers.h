#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICMAPREDUCEACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD584900)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ElasticMapReduceActionIdentifiers_TypeDefinitionIndex = 40955;

	class ElasticMapReduceActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RemoveTags()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7D0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeJobFlows()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7D8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_TerminateJobFlows()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7E0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddTags()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7E8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ModifyInstanceGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7F0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListInstances()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x7F8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SetTerminationProtection()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x800, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddInstanceGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x808, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListBootstrapActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x810, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RunJobFlow()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x818, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListClusters()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x820, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListSteps()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x828, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeCluster()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x830, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeStep()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x838, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllElasticMapReduceActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x840, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AddJobFlowSteps()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x848, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ListInstanceGroups()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticMapReduceActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x850, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICMAPREDUCEACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
