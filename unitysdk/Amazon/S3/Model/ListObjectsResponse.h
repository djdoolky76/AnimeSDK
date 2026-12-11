#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7437D0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD7439C0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD743C60)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7439A0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD743C40)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_NEXTMARKER_OFFSET UNITYSDK_OFFSET(0xD743910)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7438B0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7437B0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7437E0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETCOMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD743C80)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETCONTENTS_OFFSET UNITYSDK_OFFSET(0xD7436F0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD7437C0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7438F0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD7439E0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETNEXTMARKER_OFFSET UNITYSDK_OFFSET(0xD7439D0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD743C50)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD743800)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7438C0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD743900)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD7439B0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7438E0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD743C70)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_NEXTMARKER_OFFSET UNITYSDK_OFFSET(0xD7437F0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7438D0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7437A0)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD743790)
#define AMAZON_S3_MODEL_LISTOBJECTSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7439F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsResponse_TypeDefinitionIndex = 53473;

	class ListObjectsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* prefix; // 0x28
		::Amazon::S3::RequestCharged* _requestCharged; // 0x30
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* contents; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* commonPrefixes; // 0x40
		::System::String* nextMarker; // 0x48
		::System::String* name; // 0x50
		::System::String* delimiter; // 0x58
		::System::Nullable_1<::System::Boolean> isTruncated; // 0x60
		::System::Nullable_1<::System::Int32> maxKeys; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetContents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETCONTENTS_OFFSET))(this);
		}

		::System::Void set_S3Objects(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_S3OBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETISTRUNCATED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* get_S3Objects()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_S3OBJECTS_OFFSET))(this);
		}

		::System::Void set_NextMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_NEXTMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_CommonPrefixes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_COMMONPREFIXES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETMAXKEYS_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NextMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_NEXTMARKER_OFFSET))(this);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_MAXKEYS_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_DELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetNextMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETNEXTMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETNAME_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETPREFIX_OFFSET))(this);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCommonPrefixes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSRESPONSE_ISSETCOMMONPREFIXES_OFFSET))(this);
		}
	};
}
