#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Policy; }
namespace Amazon::Auth::AccessControlPolicy { class Statement; }
namespace System { class String; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTACTIONS_OFFSET UNITYSDK_OFFSET(0xD5E4EA0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTCONDITIONRECORD_OFFSET UNITYSDK_OFFSET(0xD5E61B0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTCONDITION_OFFSET UNITYSDK_OFFSET(0xD5E59E0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTPRINCIPALRECORD_OFFSET UNITYSDK_OFFSET(0xD5E7070)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTPRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD5E5D30)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTRESOURCES_OFFSET UNITYSDK_OFFSET(0xD5E5440)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTSTATEMENT_OFFSET UNITYSDK_OFFSET(0xD5E49A0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_READJSONSTRINGTOPOLICY_OFFSET UNITYSDK_OFFSET(0xD5E79D0)

namespace Amazon::Auth::AccessControlPolicy::Internal
{
	inline static constexpr unsigned int JsonPolicyReader_TypeDefinitionIndex = 41244;

	class JsonPolicyReader : public ::System::Object
	{
	public:
		static ::Amazon::Auth::AccessControlPolicy::Statement* convertStatement(::ThirdParty::Json::LitJson::JsonData* F06CAD0572AB48C5)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Statement*(*)(::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTSTATEMENT_OFFSET))(F06CAD0572AB48C5);
		}

		static ::System::Void convertActions(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* F06CAD0572AB48C5)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTACTIONS_OFFSET))(BCCDEDE31157EAC5, F06CAD0572AB48C5);
		}

		static ::System::Void convertConditionRecord(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* AE72AD1FB217EBB3)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTCONDITIONRECORD_OFFSET))(BCCDEDE31157EAC5, AE72AD1FB217EBB3);
		}

		static ::System::Void convertCondition(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* F06CAD0572AB48C5)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTCONDITION_OFFSET))(BCCDEDE31157EAC5, F06CAD0572AB48C5);
		}

		static ::System::Void convertPrincipalRecord(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* EB11E1E713B28E49)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTPRINCIPALRECORD_OFFSET))(BCCDEDE31157EAC5, EB11E1E713B28E49);
		}

		static ::System::Void convertPrincipals(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* F06CAD0572AB48C5)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTPRINCIPALS_OFFSET))(BCCDEDE31157EAC5, F06CAD0572AB48C5);
		}

		static ::System::Void convertResources(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonData* F06CAD0572AB48C5)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_CONVERTRESOURCES_OFFSET))(BCCDEDE31157EAC5, F06CAD0572AB48C5);
		}

		static ::Amazon::Auth::AccessControlPolicy::Policy* ReadJsonStringToPolicy(::System::String* A75578962033A1D2)
		{
			return ((::Amazon::Auth::AccessControlPolicy::Policy*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYREADER_READJSONSTRINGTOPOLICY_OFFSET))(A75578962033A1D2);
		}
	};
}
