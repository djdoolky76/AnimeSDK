#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::ObjectModel { template <typename T> class Collection_1; }
namespace System::Net::NetworkInformation { class GatewayIPAddressInformation; }

#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14648AE0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14648C80)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14648CE0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x146488A0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x146489B0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14648BA0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14648840)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_INTERNALADD_OFFSET UNITYSDK_OFFSET(0x14648A90)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14648B40)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14648DD0)
#define SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14648850)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int GatewayIPAddressInformationCollection_TypeDefinitionIndex = 49715;

	class GatewayIPAddressInformationCollection : public ::System::Object
	{
	public:
		::System::Collections::ObjectModel::Collection_1<::System::Net::NetworkInformation::GatewayIPAddressInformation*>* addresses; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Net::NetworkInformation::GatewayIPAddressInformation*>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Net::NetworkInformation::GatewayIPAddressInformation*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Net::NetworkInformation::GatewayIPAddressInformation*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Net::NetworkInformation::GatewayIPAddressInformation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void InternalAdd(::System::Net::NetworkInformation::GatewayIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::GatewayIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_INTERNALADD_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void Add(::System::Net::NetworkInformation::GatewayIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::GatewayIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_ADD_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Boolean Remove(::System::Net::NetworkInformation::GatewayIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::NetworkInformation::GatewayIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_REMOVE_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Net::NetworkInformation::GatewayIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::NetworkInformation::GatewayIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_CONTAINS_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_GATEWAYIPADDRESSINFORMATIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
