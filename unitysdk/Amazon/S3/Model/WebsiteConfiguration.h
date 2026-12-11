#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class RoutingRule; }
namespace Amazon::S3::Model { class RoutingRuleRedirect; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_ERRORDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD792400)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_INDEXDOCUMENTSUFFIX_OFFSET UNITYSDK_OFFSET(0xD792350)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_REDIRECTALLREQUESTSTO_OFFSET UNITYSDK_OFFSET(0xD792420)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_ROUTINGRULES_OFFSET UNITYSDK_OFFSET(0xD792330)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETERRORDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD7921B0)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETINDEXDOCUMENTSUFFIX_OFFSET UNITYSDK_OFFSET(0xD792340)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETREDIRECTALLREQUESTSTO_OFFSET UNITYSDK_OFFSET(0xD7921A0)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETROUTINGRULES_OFFSET UNITYSDK_OFFSET(0xD792360)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_ERRORDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD7921C0)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_INDEXDOCUMENTSUFFIX_OFFSET UNITYSDK_OFFSET(0xD792310)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_REDIRECTALLREQUESTSTO_OFFSET UNITYSDK_OFFSET(0xD792410)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_ROUTINGRULES_OFFSET UNITYSDK_OFFSET(0xD792320)
#define AMAZON_S3_MODEL_WEBSITECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7921D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int WebsiteConfiguration_TypeDefinitionIndex = 53709;

	class WebsiteConfiguration : public ::System::Object
	{
	public:
		::System::String* errorDocument; // 0x10
		::Amazon::S3::Model::RoutingRuleRedirect* redirectAllRequestsTo; // 0x18
		::System::Collections::Generic::List_1<::Amazon::S3::Model::RoutingRule*>* routingRules; // 0x20
		::System::String* indexDocumentSuffix; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRedirectAllRequestsTo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETREDIRECTALLREQUESTSTO_OFFSET))(this);
		}

		::System::Boolean IsSetErrorDocument()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETERRORDOCUMENT_OFFSET))(this);
		}

		::System::Void set_ErrorDocument(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_ERRORDOCUMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IndexDocumentSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_INDEXDOCUMENTSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoutingRules(::System::Collections::Generic::List_1<::Amazon::S3::Model::RoutingRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::RoutingRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_ROUTINGRULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::RoutingRule*>* get_RoutingRules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::RoutingRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_ROUTINGRULES_OFFSET))(this);
		}

		::System::Boolean IsSetIndexDocumentSuffix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETINDEXDOCUMENTSUFFIX_OFFSET))(this);
		}

		::System::String* get_IndexDocumentSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_INDEXDOCUMENTSUFFIX_OFFSET))(this);
		}

		::System::Boolean IsSetRoutingRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_ISSETROUTINGRULES_OFFSET))(this);
		}

		::System::String* get_ErrorDocument()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_ERRORDOCUMENT_OFFSET))(this);
		}

		::System::Void set_RedirectAllRequestsTo(::Amazon::S3::Model::RoutingRuleRedirect* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::RoutingRuleRedirect*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_SET_REDIRECTALLREQUESTSTO_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::RoutingRuleRedirect* get_RedirectAllRequestsTo()
		{
			return ((::Amazon::S3::Model::RoutingRuleRedirect*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WEBSITECONFIGURATION_GET_REDIRECTALLREQUESTSTO_OFFSET))(this);
		}
	};
}
