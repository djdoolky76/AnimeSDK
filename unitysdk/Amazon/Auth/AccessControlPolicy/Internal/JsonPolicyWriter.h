#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Auth::AccessControlPolicy { class Condition; }
namespace Amazon::Auth::AccessControlPolicy { class Policy; }
namespace Amazon::Auth::AccessControlPolicy { class Statement; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }

#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_SORTCONDITIONSBYTYPEANDKEY_OFFSET UNITYSDK_OFFSET(0xD5BD490)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEACTIONS_OFFSET UNITYSDK_OFFSET(0xD5BADB0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITECONDITIONS_OFFSET UNITYSDK_OFFSET(0xD5BCAF0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPOLICYTOSTRING_OFFSET UNITYSDK_OFFSET(0xD5BB200)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPOLICY_OFFSET UNITYSDK_OFFSET(0xD5BB4F0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPRINCIPALS_OFFSET UNITYSDK_OFFSET(0xD5BB9A0)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xD5BB970)
#define AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITERESOURCES_OFFSET UNITYSDK_OFFSET(0xD5BC6A0)

namespace Amazon::Auth::AccessControlPolicy::Internal
{
	inline static constexpr unsigned int JsonPolicyWriter_TypeDefinitionIndex = 41141;

	class JsonPolicyWriter : public ::System::Object
	{
	public:
		static ::System::Void writeActions(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEACTIONS_OFFSET))(BCCDEDE31157EAC5, BC7453D915DB5810);
		}

		static ::System::String* WritePolicyToString(::System::Boolean AB662290BA9F85DB, ::Amazon::Auth::AccessControlPolicy::Policy* AF21B4C17C0F354B)
		{
			return ((::System::String*(*)(::System::Boolean, ::Amazon::Auth::AccessControlPolicy::Policy*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPOLICYTOSTRING_OFFSET))(AB662290BA9F85DB, AF21B4C17C0F354B);
		}

		static ::System::Void writePolicy(::Amazon::Auth::AccessControlPolicy::Policy* AF21B4C17C0F354B, ::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Policy*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPOLICY_OFFSET))(AF21B4C17C0F354B, BC7453D915DB5810);
		}

		static ::System::Void writeResources(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITERESOURCES_OFFSET))(BCCDEDE31157EAC5, BC7453D915DB5810);
		}

		static ::System::Void writePropertyValue(::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810, ::System::String* B2CD6F0768FA5797, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::ThirdParty::Json::LitJson::JsonWriter*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPROPERTYVALUE_OFFSET))(BC7453D915DB5810, B2CD6F0768FA5797, E195662459BB85EA);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>* sortConditionsByTypeAndKey(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>* E8EDBBFE91E7FB60)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>*(*)(::System::Collections::Generic::IList_1<::Amazon::Auth::AccessControlPolicy::Condition*>*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_SORTCONDITIONSBYTYPEANDKEY_OFFSET))(E8EDBBFE91E7FB60);
		}

		static ::System::Void writeConditions(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITECONDITIONS_OFFSET))(BCCDEDE31157EAC5, BC7453D915DB5810);
		}

		static ::System::Void writePrincipals(::Amazon::Auth::AccessControlPolicy::Statement* BCCDEDE31157EAC5, ::ThirdParty::Json::LitJson::JsonWriter* BC7453D915DB5810)
		{
			return ((::System::Void(*)(::Amazon::Auth::AccessControlPolicy::Statement*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + AMAZON_AUTH_ACCESSCONTROLPOLICY_INTERNAL_JSONPOLICYWRITER_WRITEPRINCIPALS_OFFSET))(BCCDEDE31157EAC5, BC7453D915DB5810);
		}
	};
}
