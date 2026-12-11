#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_FROMJSONDATA_OFFSET UNITYSDK_OFFSET(0xD58A140)
#define AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD547470)
#define AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_NODETOVALUE_OFFSET UNITYSDK_OFFSET(0xD5895E0)
#define AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD547520)
#define AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD547380)

namespace Amazon::Runtime::Endpoints
{
	inline static constexpr unsigned int PropertyBag_TypeDefinitionIndex = 40998;

	class PropertyBag : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* properties; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG__CTOR_OFFSET))(this);
		}

		static ::System::Object* NodeToValue(::ThirdParty::Json::LitJson::JsonData* B689296A1EA608B3)
		{
			return ((::System::Object*(*)(::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_NODETOVALUE_OFFSET))(B689296A1EA608B3);
		}

		::System::Void set_Item(::System::String* B2CD6F0768FA5797, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_SET_ITEM_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Object* get_Item(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_GET_ITEM_OFFSET))(this, B2CD6F0768FA5797);
		}

		static ::Amazon::Runtime::Endpoints::PropertyBag* FromJsonData(::ThirdParty::Json::LitJson::JsonData* A8408641E0145A12)
		{
			return ((::Amazon::Runtime::Endpoints::PropertyBag*(*)(::ThirdParty::Json::LitJson::JsonData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_PROPERTYBAG_FROMJSONDATA_OFFSET))(A8408641E0145A12);
		}
	};
}
