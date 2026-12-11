#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Endpoints/PropertyBag.h"

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class PartitionAttributesShape; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_FROMPARTITIONDATA_OFFSET UNITYSDK_OFFSET(0xD547B50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GETPARTITIONBYREGION_OFFSET UNITYSDK_OFFSET(0xD5476B0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_DNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD548090)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_DUALSTACKDNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD5473E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_IMPLICITGLOBALREGION_OFFSET UNITYSDK_OFFSET(0xD5488A0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD5475E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_SUPPORTSDUALSTACK_OFFSET UNITYSDK_OFFSET(0xD5487A0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_SUPPORTSFIPS_OFFSET UNITYSDK_OFFSET(0xD547E50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_LOADPARTITIONS_OFFSET UNITYSDK_OFFSET(0xD548120)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_DNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD5474B0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_DUALSTACKDNSSUFFIX_OFFSET UNITYSDK_OFFSET(0xD547640)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_IMPLICITGLOBALREGION_OFFSET UNITYSDK_OFFSET(0xD548020)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD547F50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_SUPPORTSDUALSTACK_OFFSET UNITYSDK_OFFSET(0xD547FA0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_SUPPORTSFIPS_OFFSET UNITYSDK_OFFSET(0xD547560)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD548930)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD547320)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int Partition_TypeDefinitionIndex = 40801;

	class Partition : public ::Amazon::Runtime::Endpoints::PropertyBag
	{
	public:
		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape** StaticGet__defaultPartition()
		{
			return (::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape**)Il2CppClass::FromTypeDefinitionIndex(Partition_TypeDefinitionIndex)->GetStaticField(0x1280, 2);
		}
		static ::System::Threading::ReaderWriterLockSlim** StaticGet__locker()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(Partition_TypeDefinitionIndex)->GetStaticField(0x1288, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*>** StaticGet__partitionsByRegex()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*>**)Il2CppClass::FromTypeDefinitionIndex(Partition_TypeDefinitionIndex)->GetStaticField(0x1290, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*>** StaticGet__partitionsByRegionName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*>**)Il2CppClass::FromTypeDefinitionIndex(Partition_TypeDefinitionIndex)->GetStaticField(0x1298, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION__CCTOR_OFFSET))();
		}

		::System::String* get_dualStackDnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_DUALSTACKDNSSUFFIX_OFFSET))(this);
		}

		::System::Void set_dnsSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_DNSSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_supportsFIPS(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_SUPPORTSFIPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_NAME_OFFSET))(this);
		}

		::System::Void set_dualStackDnsSuffix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_DUALSTACKDNSSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition* GetPartitionByRegion(::System::String* A222199C001ABD4D)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GETPARTITIONBYREGION_OFFSET))(A222199C001ABD4D);
		}

		::System::Boolean get_supportsFIPS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_SUPPORTSFIPS_OFFSET))(this);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition* FromPartitionData(::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape* AB86B43DFE29D347)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition*(*)(::Amazon::Runtime::Internal::Endpoints::StandardLibrary::PartitionAttributesShape*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_FROMPARTITIONDATA_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_dnsSuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_DNSSUFFIX_OFFSET))(this);
		}

		static ::System::Void LoadPartitions(::System::String* E1FDD88DACD8E547)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_LOADPARTITIONS_OFFSET))(E1FDD88DACD8E547);
		}

		::System::Boolean get_supportsDualStack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_SUPPORTSDUALSTACK_OFFSET))(this);
		}

		::System::String* get_implicitGlobalRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_GET_IMPLICITGLOBALREGION_OFFSET))(this);
		}

		::System::Void set_implicitGlobalRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_IMPLICITGLOBALREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_supportsDualStack(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_PARTITION_SET_SUPPORTSDUALSTACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
