#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xD672840)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETIPV4ASSOCIATION_OFFSET UNITYSDK_OFFSET(0xD672FD0)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETITEMS_OFFSET UNITYSDK_OFFSET(0xD672B00)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_LOCALHOSTNAME_OFFSET UNITYSDK_OFFSET(0xD673110)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_LOCALIPV4S_OFFSET UNITYSDK_OFFSET(0xD672E90)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_MACADDRESS_OFFSET UNITYSDK_OFFSET(0xD673190)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_OWNERID_OFFSET UNITYSDK_OFFSET(0xD672F10)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0xD672800)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PUBLICHOSTNAME_OFFSET UNITYSDK_OFFSET(0xD672ED0)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PUBLICIPV4S_OFFSET UNITYSDK_OFFSET(0xD673150)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SECURITYGROUPIDS_OFFSET UNITYSDK_OFFSET(0xD672E10)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SECURITYGROUPS_OFFSET UNITYSDK_OFFSET(0xD672F50)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SUBNETID_OFFSET UNITYSDK_OFFSET(0xD672E50)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SUBNETIPV4CIDRBLOCK_OFFSET UNITYSDK_OFFSET(0xD672F90)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_VPCID_OFFSET UNITYSDK_OFFSET(0xD6731A0)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6731E0)
#define AMAZON_UTIL_NETWORKINTERFACEMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD672DB0)

namespace Amazon::Util
{
	inline static constexpr unsigned int NetworkInterfaceMetadata_TypeDefinitionIndex = 41677;

	class NetworkInterfaceMetadata : public ::System::Object
	{
	public:
		::System::String* _path; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _data; // 0x18
		::System::Collections::Generic::IEnumerable_1<::System::String*>* _availableKeys; // 0x20
		::System::String* _mac; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* A2C038E810206BA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA__CTOR_1_OFFSET))(this, A2C038E810206BA4);
		}

		::System::String* get_Profile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PROFILE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* GetItems(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETITEMS_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_SecurityGroupIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SECURITYGROUPIDS_OFFSET))(this);
		}

		::System::String* get_SubnetId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SUBNETID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_LocalIPv4s()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_LOCALIPV4S_OFFSET))(this);
		}

		::System::String* GetData(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETDATA_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::String* get_PublicHostname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PUBLICHOSTNAME_OFFSET))(this);
		}

		::System::String* get_OwnerId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_OWNERID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_SecurityGroups()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SECURITYGROUPS_OFFSET))(this);
		}

		::System::String* get_SubnetIPv4CidrBlock()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_SUBNETIPV4CIDRBLOCK_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* GetIpV4Association(::System::String* BD3B76AF34F40EBD)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GETIPV4ASSOCIATION_OFFSET))(this, BD3B76AF34F40EBD);
		}

		::System::String* get_LocalHostname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_LOCALHOSTNAME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* get_PublicIPv4s()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_PUBLICIPV4S_OFFSET))(this);
		}

		::System::String* get_MacAddress()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_MACADDRESS_OFFSET))(this);
		}

		::System::String* get_VpcId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_NETWORKINTERFACEMETADATA_GET_VPCID_OFFSET))(this);
		}
	};
}
