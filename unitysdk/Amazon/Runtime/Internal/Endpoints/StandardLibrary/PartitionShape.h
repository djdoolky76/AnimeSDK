#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class PartitionAttributesShape; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD59CC00)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0xD59CC10)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_REGIONREGEX_OFFSET UNITYSDK_OFFSET(0xD59CC50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_REGIONS_OFFSET UNITYSDK_OFFSET(0xD59CC30)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD59CC20)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_OUTPUTS_OFFSET UNITYSDK_OFFSET(0xD59CC60)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_REGIONREGEX_OFFSET UNITYSDK_OFFSET(0xD59CC40)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_REGIONS_OFFSET UNITYSDK_OFFSET(0xD59CBF0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD59CBE0)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int PartitionShape_TypeDefinitionIndex = 41064;

	class PartitionShape : public ::System::Object
	{
	public:
		::System::String* _regionRegex_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>* _regions_k__BackingField; // 0x18
		::System::String* _id_k__BackingField; // 0x20
		::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape* _outputs_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE__CTOR_OFFSET))(this);
		}

		::System::Void set_regions(::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_REGIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_ID_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape* get_outputs()
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_OUTPUTS_OFFSET))(this);
		}

		::System::Void set_id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>* get_regions()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::ThirdParty::Json::LitJson::JsonData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_REGIONS_OFFSET))(this);
		}

		::System::Void set_regionRegex(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_REGIONREGEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_regionRegex()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_GET_REGIONREGEX_OFFSET))(this);
		}

		::System::Void set_outputs(::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONSHAPE_SET_OUTPUTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
