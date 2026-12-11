#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class ActionIdentifier; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICLOADBALANCINGACTIONIDENTIFIERS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD665AA0)

namespace Amazon::Auth::AccessControlPolicy::ActionIdentifiers
{
	inline static constexpr unsigned int ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex = 41635;

	class ElasticLoadBalancingActionIdentifiers : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ModifyLoadBalancerAttributes()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2C78, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLoadBalancerListeners()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2C80, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2C88, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLoadBalancerPolicyTypes()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2C90, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_EnableAvailabilityZonesForLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2C98, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLoadBalancerPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CA0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLBCookieStickinessPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CA8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLoadBalancerAttributes()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CB0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SetLoadBalancerListenerSSLCertificate()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CB8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeregisterInstancesFromLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CC0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AllElasticLoadBalancingActions()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CC8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ApplySecurityGroupsToLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CD0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CD8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SetLoadBalancerPoliciesForBackendServer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CE0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_AttachLoadBalancerToSubnets()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CE8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_RegisterInstancesWithLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CF0, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLoadBalancerPolicies()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2CF8, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DetachLoadBalancerFromSubnets()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D00, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_SetLoadBalancerPoliciesOfListener()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D08, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLoadBalancerPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D10, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DisableAvailabilityZonesForLoadBalancer()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D18, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_CreateAppCookieStickinessPolicy()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D20, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeInstanceHealth()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D28, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_ConfigureHealthCheck()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D30, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DeleteLoadBalancerListeners()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D38, 2);
		}
		static ::Amazon::Auth::AccessControlPolicy::ActionIdentifier** StaticGet_DescribeLoadBalancers()
		{
			return (::Amazon::Auth::AccessControlPolicy::ActionIdentifier**)Il2CppClass::FromTypeDefinitionIndex(ElasticLoadBalancingActionIdentifiers_TypeDefinitionIndex)->GetStaticField(0x2D40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_ACTIONIDENTIFIERS_ELASTICLOADBALANCINGACTIONIDENTIFIERS__CCTOR_OFFSET))();
		}
	};
}
