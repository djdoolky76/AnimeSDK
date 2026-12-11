#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class RoutingRuleCondition; }
namespace Amazon::S3::Model { class RoutingRuleRedirect; }

#define AMAZON_S3_MODEL_ROUTINGRULE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xD6B2720)
#define AMAZON_S3_MODEL_ROUTINGRULE_GET_REDIRECT_OFFSET UNITYSDK_OFFSET(0xD6B2750)
#define AMAZON_S3_MODEL_ROUTINGRULE_ISSETCONDITION_OFFSET UNITYSDK_OFFSET(0xD6B2760)
#define AMAZON_S3_MODEL_ROUTINGRULE_ISSETREDIRECT_OFFSET UNITYSDK_OFFSET(0xD6B2700)
#define AMAZON_S3_MODEL_ROUTINGRULE_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0xD6B2710)
#define AMAZON_S3_MODEL_ROUTINGRULE_SET_REDIRECT_OFFSET UNITYSDK_OFFSET(0xD6B2730)
#define AMAZON_S3_MODEL_ROUTINGRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B2740)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RoutingRule_TypeDefinitionIndex = 53081;

	class RoutingRule : public ::System::Object
	{
	public:
		::Amazon::S3::Model::RoutingRuleRedirect* redirect; // 0x10
		::Amazon::S3::Model::RoutingRuleCondition* condition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRedirect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_ISSETREDIRECT_OFFSET))(this);
		}

		::System::Void set_Condition(::Amazon::S3::Model::RoutingRuleCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::RoutingRuleCondition*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::RoutingRuleCondition* get_Condition()
		{
			return ((::Amazon::S3::Model::RoutingRuleCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_GET_CONDITION_OFFSET))(this);
		}

		::System::Void set_Redirect(::Amazon::S3::Model::RoutingRuleRedirect* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::RoutingRuleRedirect*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_SET_REDIRECT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::RoutingRuleRedirect* get_Redirect()
		{
			return ((::Amazon::S3::Model::RoutingRuleRedirect*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_GET_REDIRECT_OFFSET))(this);
		}

		::System::Boolean IsSetCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULE_ISSETCONDITION_OFFSET))(this);
		}
	};
}
