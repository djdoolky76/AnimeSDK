#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Util { class IAMInstanceProfileMetadata; }
namespace Amazon::Util { class IAMSecurityCredentialMetadata; }
namespace Amazon::Util { class NetworkInterfaceMetadata; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IWebProxy; }
namespace System::Threading { class ReaderWriterLockSlim; }

#define AMAZON_UTIL_EC2INSTANCEMETADATA_CLEARTOKENFLAG_OFFSET UNITYSDK_OFFSET(0xD62FC90)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHAPITOKEN_1_OFFSET UNITYSDK_OFFSET(0xD62E6B0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHAPITOKEN_OFFSET UNITYSDK_OFFSET(0xD62D610)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHDATA_1_OFFSET UNITYSDK_OFFSET(0xD62CAB0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHDATA_OFFSET UNITYSDK_OFFSET(0xD62CCC0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETDATA_1_OFFSET UNITYSDK_OFFSET(0xD62E8B0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xD62CC60)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_1_OFFSET UNITYSDK_OFFSET(0xD62ECB0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_2_OFFSET UNITYSDK_OFFSET(0xD62C970)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_3_OFFSET UNITYSDK_OFFSET(0xD62E7B0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_OFFSET UNITYSDK_OFFSET(0xD62E700)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMIID_OFFSET UNITYSDK_OFFSET(0xD6317C0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMILAUNCHINDEX_OFFSET UNITYSDK_OFFSET(0xD62FE50)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMIMANIFESTPATH_OFFSET UNITYSDK_OFFSET(0xD630EC0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_ANCESTORAMIIDS_OFFSET UNITYSDK_OFFSET(0xD62E5C0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AVAILABILITYZONE_OFFSET UNITYSDK_OFFSET(0xD62E820)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_BLOCKDEVICEMAPPING_OFFSET UNITYSDK_OFFSET(0xD630900)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2APITOKENURL_OFFSET UNITYSDK_OFFSET(0xD62E320)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2DYNAMICDATAROOT_OFFSET UNITYSDK_OFFSET(0xD62CC00)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2METADATAROOT_OFFSET UNITYSDK_OFFSET(0xD62E9B0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD62E380)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2USERDATAROOT_OFFSET UNITYSDK_OFFSET(0xD631760)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0xD62FCD0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IAMINSTANCEPROFILEINFO_OFFSET UNITYSDK_OFFSET(0xD62FF70)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IAMSECURITYCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD631100)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD62CB00)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYPKCS7_OFFSET UNITYSDK_OFFSET(0xD631890)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYSIGNATURE_OFFSET UNITYSDK_OFFSET(0xD630DC0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEACTION_OFFSET UNITYSDK_OFFSET(0xD631AB0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD62EBC0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEMONITORING_OFFSET UNITYSDK_OFFSET(0xD630800)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCETYPE_OFFSET UNITYSDK_OFFSET(0xD62FEE0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_ISIMDSENABLED_OFFSET UNITYSDK_OFFSET(0xD62E100)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_KERNELID_OFFSET UNITYSDK_OFFSET(0xD6316D0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_LOCALHOSTNAME_OFFSET UNITYSDK_OFFSET(0xD62E530)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_MACADDRESS_OFFSET UNITYSDK_OFFSET(0xD62CA20)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_NETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0xD630140)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PRIVATEIPADDRESS_OFFSET UNITYSDK_OFFSET(0xD630770)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PRODUCTCODES_OFFSET UNITYSDK_OFFSET(0xD62FD60)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PROXY_OFFSET UNITYSDK_OFFSET(0xD631850)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PUBLICKEY_OFFSET UNITYSDK_OFFSET(0xD631990)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_RAMDISKID_OFFSET UNITYSDK_OFFSET(0xD631B40)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD61B960)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_RESERVATIONID_OFFSET UNITYSDK_OFFSET(0xD631A20)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_SECURITYGROUPS_OFFSET UNITYSDK_OFFSET(0xD62C880)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_SERVICEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD62EA10)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0xD631BD0)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_PAUSEEXPONENTIALLY_OFFSET UNITYSDK_OFFSET(0xD62E460)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_SET_EC2METADATAV1DISABLED_OFFSET UNITYSDK_OFFSET(0xD630D60)
#define AMAZON_UTIL_EC2INSTANCEMETADATA_SET_PROXY_OFFSET UNITYSDK_OFFSET(0xD62EC50)
#define AMAZON_UTIL_EC2INSTANCEMETADATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xD630F50)

namespace Amazon::Util
{
	inline static constexpr unsigned int EC2InstanceMetadata_TypeDefinitionIndex = 41478;

	class EC2InstanceMetadata : public ::System::Object
	{
	public:
		static ::System::Net::IWebProxy** StaticGet__Proxy_k__BackingField()
		{
			return (::System::Net::IWebProxy**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A60, 2);
		}
		static ::System::String** StaticGet__userAgent()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A68, 2);
		}
		static ::System::String** StaticGet_EC2_USERDATA_ROOT()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A70, 2);
		}
		static ::System::String** StaticGet_LATEST()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A78, 2);
		}
		static ::System::String** StaticGet_EC2_METADATA_ROOT()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A80, 2);
		}
		static ::System::String** StaticGet_EC2_APITOKEN_URL()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A88, 2);
		}
		static ::System::String** StaticGet_EC2_DYNAMICDATA_ROOT()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A90, 2);
		}
		static ::System::String** StaticGet_AWS_EC2_METADATA_DISABLED()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2A98, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet__cache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2AA0, 2);
		}
		static ::System::Threading::ReaderWriterLockSlim** StaticGet_metadataLock()
		{
			return (::System::Threading::ReaderWriterLockSlim**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2AA8, 2);
		}
		static ::System::String** StaticGet_EC2_METADATA_SVC()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x2AB0, 2);
		}
		static ::System::Int32* StaticGet_DEFAULT_RETRIES()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x208, 1);
		}
		static ::System::Int32* StaticGet_DEFAULT_APITOKEN_TTL()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x20C, 1);
		}
		static ::System::TimeSpan* StaticGet_metadataLockTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x210, 1);
		}
		static ::System::Int32* StaticGet_MIN_PAUSE_MS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x218, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__ec2MetadataV1Disabled()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x21C, 1);
		}
		static ::System::Boolean* StaticGet_useNullToken()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EC2InstanceMetadata_TypeDefinitionIndex)->GetStaticField(0x21E, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* get_SecurityGroups()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_SECURITYGROUPS_OFFSET))();
		}

		static ::System::String* get_MacAddress()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_MACADDRESS_OFFSET))();
		}

		static ::System::String* get_IdentityDocument()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYDOCUMENT_OFFSET))();
		}

		static ::System::String* FetchData(::System::String* F3750C4E81B54C2E, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHDATA_OFFSET))(F3750C4E81B54C2E, AA42E5E4C6D1A694);
		}

		static ::System::String* FetchApiToken(::System::Int32 F80A426E2B81FA1F)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHAPITOKEN_OFFSET))(F80A426E2B81FA1F);
		}

		static ::System::Boolean get_EC2MetadataV1Disabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2METADATAV1DISABLED_OFFSET))();
		}

		static ::System::String* get_LocalHostname()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_LOCALHOSTNAME_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* get_AncestorAmiIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_ANCESTORAMIIDS_OFFSET))();
		}

		static ::System::String* FetchApiToken_1()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHAPITOKEN_1_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetItems(::System::String* F3750C4E81B54C2E, ::System::Int32 F80A426E2B81FA1F)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_OFFSET))(F3750C4E81B54C2E, F80A426E2B81FA1F);
		}

		static ::System::String* get_AvailabilityZone()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AVAILABILITYZONE_OFFSET))();
		}

		static ::System::String* GetData(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETDATA_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* get_EC2MetadataRoot()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2METADATAROOT_OFFSET))();
		}

		static ::System::String* get_InstanceId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEID_OFFSET))();
		}

		static ::System::Void PauseExponentially(::System::Int32 F9EE2A27246CC111)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_PAUSEEXPONENTIALLY_OFFSET))(F9EE2A27246CC111);
		}

		static ::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_SET_PROXY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetItems_1(::System::String* B1B461D7A39EB049, ::System::Int32 F80A426E2B81FA1F, ::System::Boolean FE3FC2FD0ECAC962, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_1_OFFSET))(B1B461D7A39EB049, F80A426E2B81FA1F, FE3FC2FD0ECAC962, A4C19CAA06F8B520);
		}

		static ::System::String* get_Hostname()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_HOSTNAME_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* get_ProductCodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PRODUCTCODES_OFFSET))();
		}

		static ::System::String* get_AmiLaunchIndex()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMILAUNCHINDEX_OFFSET))();
		}

		static ::System::String* get_InstanceType()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCETYPE_OFFSET))();
		}

		static ::System::String* get_EC2DynamicDataRoot()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2DYNAMICDATAROOT_OFFSET))();
		}

		static ::Amazon::Util::IAMInstanceProfileMetadata* get_IAMInstanceProfileInfo()
		{
			return ((::Amazon::Util::IAMInstanceProfileMetadata*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IAMINSTANCEPROFILEINFO_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::Amazon::Util::NetworkInterfaceMetadata*>* get_NetworkInterfaces()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Amazon::Util::NetworkInterfaceMetadata*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_NETWORKINTERFACES_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* GetItems_2(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_2_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* get_PrivateIpAddress()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PRIVATEIPADDRESS_OFFSET))();
		}

		static ::System::Void ClearTokenFlag()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_CLEARTOKENFLAG_OFFSET))();
		}

		static ::System::String* get_InstanceMonitoring()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEMONITORING_OFFSET))();
		}

		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_BlockDeviceMapping()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_BLOCKDEVICEMAPPING_OFFSET))();
		}

		static ::System::Void set_EC2MetadataV1Disabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_SET_EC2METADATAV1DISABLED_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* get_IdentitySignature()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYSIGNATURE_OFFSET))();
		}

		static ::System::String* get_AmiManifestPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMIMANIFESTPATH_OFFSET))();
		}

		static ::System::String* FetchData_1(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_FETCHDATA_1_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::Amazon::Util::IAMSecurityCredentialMetadata*>* get_IAMSecurityCredentials()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::Amazon::Util::IAMSecurityCredentialMetadata*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IAMSECURITYCREDENTIALS_OFFSET))();
		}

		static ::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_REGION_OFFSET))();
		}

		static ::System::Boolean get_IsIMDSEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_ISIMDSENABLED_OFFSET))();
		}

		static ::System::String* get_KernelId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_KERNELID_OFFSET))();
		}

		static ::System::String* get_EC2UserDataRoot()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2USERDATAROOT_OFFSET))();
		}

		static ::System::String* get_ServiceEndpoint()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_SERVICEENDPOINT_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetItems_3(::System::String* B1B461D7A39EB049, ::System::Int32 F80A426E2B81FA1F, ::System::Boolean FE3FC2FD0ECAC962)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETITEMS_3_OFFSET))(B1B461D7A39EB049, F80A426E2B81FA1F, FE3FC2FD0ECAC962);
		}

		static ::System::String* get_AmiId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_AMIID_OFFSET))();
		}

		static ::System::Net::IWebProxy* get_Proxy()
		{
			return ((::System::Net::IWebProxy*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PROXY_OFFSET))();
		}

		static ::System::String* get_IdentityPkcs7()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_IDENTITYPKCS7_OFFSET))();
		}

		static ::System::String* get_PublicKey()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_PUBLICKEY_OFFSET))();
		}

		static ::System::String* get_EC2ApiTokenUrl()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_EC2APITOKENURL_OFFSET))();
		}

		static ::System::String* GetData_1(::System::String* F3750C4E81B54C2E, ::System::Int32 F80A426E2B81FA1F)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GETDATA_1_OFFSET))(F3750C4E81B54C2E, F80A426E2B81FA1F);
		}

		static ::System::String* get_ReservationId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_RESERVATIONID_OFFSET))();
		}

		static ::System::String* get_InstanceAction()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_INSTANCEACTION_OFFSET))();
		}

		static ::System::String* get_RamdiskId()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_RAMDISKID_OFFSET))();
		}

		static ::System::String* get_UserData()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_EC2INSTANCEMETADATA_GET_USERDATA_OFFSET))();
		}
	};
}
