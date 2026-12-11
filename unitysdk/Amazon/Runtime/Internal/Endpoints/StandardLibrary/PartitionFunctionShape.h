#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class PartitionShape; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_GET_PARTITIONS_OFFSET UNITYSDK_OFFSET(0xD582680)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD5826B0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_SET_PARTITIONS_OFFSET UNITYSDK_OFFSET(0xD5826C0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xD582690)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5826A0)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int PartitionFunctionShape_TypeDefinitionIndex = 40944;

	class PartitionFunctionShape : public ::System::Object
	{
	public:
		::System::String* _version_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionShape*>* _partitions_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionShape*>* get_partitions()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionShape*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_GET_PARTITIONS_OFFSET))(this);
		}

		::System::Void set_version(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_version()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_partitions(::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionShape*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionShape*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITIONFUNCTIONSHAPE_SET_PARTITIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
