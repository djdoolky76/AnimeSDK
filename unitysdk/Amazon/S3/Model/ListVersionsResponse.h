#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3::Model { class S3ObjectVersion; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD6E2F80)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6E3230)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6E3340)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_KEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E2F90)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E34B0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E32F0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NEXTKEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3380)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NEXTVERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E2FB0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6E3320)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E34A0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_VERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E2FA0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_VERSIONS_OFFSET UNITYSDK_OFFSET(0xD6E2EB0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETCOMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD6E33D0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6E3300)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETKEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3390)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E34C0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD6E33B0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNEXTKEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E33C0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNEXTVERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3370)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD6E2F70)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E2EC0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETVERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E2FC0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETVERSIONS_OFFSET UNITYSDK_OFFSET(0xD6E3240)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD6E3470)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6E33A0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6E3330)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_KEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3310)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E32E0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E3350)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NEXTKEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3490)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NEXTVERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E2FD0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6E3360)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E2E90)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_VERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E3480)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_VERSIONS_OFFSET UNITYSDK_OFFSET(0xD6E2EA0)
#define AMAZON_S3_MODEL_LISTVERSIONSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E2FE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListVersionsResponse_TypeDefinitionIndex = 53292;

	class ListVersionsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* prefix; // 0x28
		::System::String* nextVersionIdMarker; // 0x30
		::System::String* versionIdMarker; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* commonPrefixes; // 0x40
		::Amazon::S3::RequestCharged* _requestCharged; // 0x48
		::System::String* name; // 0x50
		::System::String* nextKeyMarker; // 0x58
		::System::String* delimiter; // 0x60
		::System::String* keyMarker; // 0x68
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3ObjectVersion*>* versions; // 0x70
		::System::Nullable_1<::System::Int32> maxKeys; // 0x78
		::System::Nullable_1<::System::Boolean> isTruncated; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Versions(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3ObjectVersion*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3ObjectVersion*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_VERSIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3ObjectVersion*>* get_Versions()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3ObjectVersion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_VERSIONS_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETPREFIX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::System::String* get_KeyMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_KEYMARKER_OFFSET))(this);
		}

		::System::String* get_VersionIdMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_VERSIONIDMARKER_OFFSET))(this);
		}

		::System::String* get_NextVersionIdMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NEXTVERSIONIDMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetVersionIdMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETVERSIONIDMARKER_OFFSET))(this);
		}

		::System::Void set_NextVersionIdMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NEXTVERSIONIDMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_DELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetVersions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETVERSIONS_OFFSET))(this);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_KeyMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_KEYMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetNextVersionIdMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNEXTVERSIONIDMARKER_OFFSET))(this);
		}

		::System::String* get_NextKeyMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_NEXTKEYMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetKeyMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETKEYMARKER_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetNextKeyMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETNEXTKEYMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetCommonPrefixes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETCOMMONPREFIXES_OFFSET))(this);
		}

		::System::Void set_CommonPrefixes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_COMMONPREFIXES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionIdMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_VERSIONIDMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NextKeyMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_SET_NEXTKEYMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_GET_MAXKEYS_OFFSET))(this);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSRESPONSE_ISSETMAXKEYS_OFFSET))(this);
		}
	};
}
