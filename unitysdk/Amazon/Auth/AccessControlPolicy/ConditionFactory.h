#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/ConditionFactory_ArnComparisonType.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/ConditionFactory_DateComparisonType.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/ConditionFactory_IpAddressComparisonType.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/ConditionFactory_NumericComparisonType.h"
#include "unitysdk/Amazon/Auth/AccessControlPolicy/ConditionFactory_StringComparisonType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon::Auth::AccessControlPolicy { class Condition; }
namespace System { class String; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCANNEDACLCONDITION_OFFSET UNITYSDK_OFFSET(0xD585510)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITIONUTC_OFFSET UNITYSDK_OFFSET(0xD5852A0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_1_OFFSET UNITYSDK_OFFSET(0xD584EB0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_2_OFFSET UNITYSDK_OFFSET(0xD585040)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_3_OFFSET UNITYSDK_OFFSET(0xD585120)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_4_OFFSET UNITYSDK_OFFSET(0xD5851E0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_5_OFFSET UNITYSDK_OFFSET(0xD585410)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_OFFSET UNITYSDK_OFFSET(0xD584F70)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWENDPOINTCONDITION_OFFSET UNITYSDK_OFFSET(0xD585560)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWIPADDRESSCONDITION_OFFSET UNITYSDK_OFFSET(0xD585550)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWPROTOCOLCONDITION_OFFSET UNITYSDK_OFFSET(0xD584E70)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWSECURETRANSPORTCONDITION_OFFSET UNITYSDK_OFFSET(0xD5853D0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWSOURCEARNCONDITION_OFFSET UNITYSDK_OFFSET(0xD5855A0)

namespace Amazon::Auth::AccessControlPolicy
{
	inline static constexpr unsigned int ConditionFactory_TypeDefinitionIndex = 40963;

	class ConditionFactory : public ::System::Object
	{
	public:
		// static const ::System::String* CURRENT_TIME_CONDITION_KEY; // 0x0
		// static const ::System::String* SECURE_TRANSPORT_CONDITION_KEY; // 0x0
		// static const ::System::String* SOURCE_IP_CONDITION_KEY; // 0x0
		// static const ::System::String* USER_AGENT_CONDITION_KEY; // 0x0
		// static const ::System::String* EPOCH_TIME_CONDITION_KEY; // 0x0
		// static const ::System::String* REFERRER_CONDITION_KEY; // 0x0
		// static const ::System::String* SOURCE_ARN_CONDITION_KEY; // 0x0
		// static const ::System::String* SOURCE_ACCOUNT_KEY; // 0x0
		// static const ::System::String* S3_CANNED_ACL_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_LOCATION_CONSTRAINT_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_PREFIX_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_DELIMITER_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_MAX_KEYS_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_COPY_SOURCE_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_METADATA_DIRECTIVE_CONDITION_KEY; // 0x0
		// static const ::System::String* S3_VERSION_ID_CONDITION_KEY; // 0x0
		// static const ::System::String* SNS_ENDPOINT_CONDITION_KEY; // 0x0
		// static const ::System::String* SNS_PROTOCOL_CONDITION_KEY; // 0x0

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewProtocolCondition(::System::String* E94D663BF180555F)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWPROTOCOLCONDITION_OFFSET))(E94D663BF180555F);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition(::Amazon::Auth::AccessControlPolicy::ConditionFactory_ArnComparisonType F001312809ED3B48, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_ArnComparisonType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_OFFSET))(F001312809ED3B48, A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition_1(::Amazon::Auth::AccessControlPolicy::ConditionFactory_StringComparisonType F001312809ED3B48, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_StringComparisonType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_1_OFFSET))(F001312809ED3B48, A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition_2(::Amazon::Auth::AccessControlPolicy::ConditionFactory_DateComparisonType F001312809ED3B48, ::System::DateTime E32D26B02A17383A)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_DateComparisonType, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_2_OFFSET))(F001312809ED3B48, E32D26B02A17383A);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition_3(::Amazon::Auth::AccessControlPolicy::ConditionFactory_IpAddressComparisonType F001312809ED3B48, ::System::String* A9B87692A9FAD6A5)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_IpAddressComparisonType, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_3_OFFSET))(F001312809ED3B48, A9B87692A9FAD6A5);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition_4(::Amazon::Auth::AccessControlPolicy::ConditionFactory_NumericComparisonType F001312809ED3B48, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_NumericComparisonType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_4_OFFSET))(F001312809ED3B48, A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewConditionUtc(::Amazon::Auth::AccessControlPolicy::ConditionFactory_DateComparisonType F001312809ED3B48, ::System::DateTime E32D26B02A17383A)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::Amazon::Auth::AccessControlPolicy::ConditionFactory_DateComparisonType, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITIONUTC_OFFSET))(F001312809ED3B48, E32D26B02A17383A);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewSecureTransportCondition()
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)())((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWSECURETRANSPORTCONDITION_OFFSET))();
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCannedACLCondition(::System::String* E54F43FA99574778)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCANNEDACLCONDITION_OFFSET))(E54F43FA99574778);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewIpAddressCondition(::System::String* A9B87692A9FAD6A5)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWIPADDRESSCONDITION_OFFSET))(A9B87692A9FAD6A5);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewEndpointCondition(::System::String* A3444679A83C644E)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWENDPOINTCONDITION_OFFSET))(A3444679A83C644E);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewCondition_5(::System::String* A4976DFCF4542F84, ::System::Boolean E195662459BB85EA)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWCONDITION_5_OFFSET))(A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::Amazon::Auth::AccessControlPolicy::Condition* NewSourceArnCondition(::System::String* F0255CBC6B69D8D4)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Condition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_CONDITIONFACTORY_NEWSOURCEARNCONDITION_OFFSET))(F0255CBC6B69D8D4);
		}
	};
}
