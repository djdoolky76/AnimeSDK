#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::ObjectModel { template <typename T> class Collection_1; }
namespace System::Net::NetworkInformation { class UnicastIPAddressInformation; }

#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14AB30B0)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14AB2F50)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14AB2E60)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x14AB2C70)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14AB2D80)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14AB2FD0)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14AB3110)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_INTERNALADD_OFFSET UNITYSDK_OFFSET(0x14A7C580)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14AB3120)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14AB2FB0)
#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7C530)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int UnicastIPAddressInformationCollection_TypeDefinitionIndex = 50444;

	class UnicastIPAddressInformationCollection : public ::System::Object
	{
	public:
		::System::Collections::ObjectModel::Collection_1<::System::Net::NetworkInformation::UnicastIPAddressInformation*>* addresses; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Net::NetworkInformation::UnicastIPAddressInformation*>* E59ACB20668AB767, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Net::NetworkInformation::UnicastIPAddressInformation*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A9B543FB0CE9D405);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Net::NetworkInformation::UnicastIPAddressInformation*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Net::NetworkInformation::UnicastIPAddressInformation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Net::NetworkInformation::UnicastIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::NetworkInformation::UnicastIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_CONTAINS_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Void InternalAdd(::System::Net::NetworkInformation::UnicastIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::UnicastIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_INTERNALADD_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void Add(::System::Net::NetworkInformation::UnicastIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::UnicastIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_ADD_OFFSET))(this, EB1C54802FD3D52D);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean Remove(::System::Net::NetworkInformation::UnicastIPAddressInformation* EB1C54802FD3D52D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::NetworkInformation::UnicastIPAddressInformation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATIONCOLLECTION_REMOVE_OFFSET))(this, EB1C54802FD3D52D);
		}
	};
}
