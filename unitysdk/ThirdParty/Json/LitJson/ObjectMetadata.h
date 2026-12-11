#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ThirdParty/Json/LitJson/PropertyMetadata.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD633460)
#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_ISDICTIONARY_OFFSET UNITYSDK_OFFSET(0xD633420)
#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD633450)
#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_ELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0xD633480)
#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_ISDICTIONARY_OFFSET UNITYSDK_OFFSET(0xD633430)
#define THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD633440)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int ObjectMetadata_TypeDefinitionIndex = 41486;

	struct alignas(8) ObjectMetadata
	{
		::System::Type* element_type; // 0x10
		::System::Boolean is_dictionary; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::IDictionary_2<::System::String*, ::ThirdParty::Json::LitJson::PropertyMetadata>* properties; // 0x20

		::System::Boolean get_IsDictionary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_ISDICTIONARY_OFFSET))(this);
		}

		::System::Void set_IsDictionary(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_ISDICTIONARY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Properties(::System::Collections::Generic::IDictionary_2<::System::String*, ::ThirdParty::Json::LitJson::PropertyMetadata>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::ThirdParty::Json::LitJson::PropertyMetadata>*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_PROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::ThirdParty::Json::LitJson::PropertyMetadata>* get_Properties()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::ThirdParty::Json::LitJson::PropertyMetadata>*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Type* get_ElementType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_GET_ELEMENTTYPE_OFFSET))(this);
		}

		::System::Void set_ElementType(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_OBJECTMETADATA_SET_ELEMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
