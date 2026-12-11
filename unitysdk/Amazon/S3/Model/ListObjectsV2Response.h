#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class EncodingType; }
namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7C4FF0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C4F70)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD7C5030)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD7C4E80)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD7C4FC0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_KEYCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C4E60)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7C4E30)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD7C4E40)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_NEXTCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C4F40)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7C4F80)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C5010)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7C4FB0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_STARTAFTER_OFFSET UNITYSDK_OFFSET(0xD7C5430)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCOMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7C4EA0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCONTENTS_OFFSET UNITYSDK_OFFSET(0xD7C4D80)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C5410)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETENCODING_OFFSET UNITYSDK_OFFSET(0xD7C5110)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD7C4E70)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETKEYCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C4F60)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7C4FD0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD7C4D70)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETNEXTCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C5450)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD7C4E20)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C5060)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETSTARTAFTER_OFFSET UNITYSDK_OFFSET(0xD7C4E50)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7C4E90)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C4F90)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD7C5440)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD7C4FA0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD7C4FE0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_KEYCOUNT_OFFSET UNITYSDK_OFFSET(0xD7C5040)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD7C5050)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD7C4F50)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_NEXTCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7C5020)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD7C5420)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD7C5460)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7C5470)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_STARTAFTER_OFFSET UNITYSDK_OFFSET(0xD7C5000)
#define AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C51C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsV2Response_TypeDefinitionIndex = 53789;

	class ListObjectsV2Response : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::RequestCharged* _requestCharged; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* commonPrefixes; // 0x30
		::System::String* nextContinuationToken; // 0x38
		::Amazon::S3::EncodingType* encoding; // 0x40
		::System::String* startAfter; // 0x48
		::System::String* continuationToken; // 0x50
		::System::String* prefix; // 0x58
		::System::String* delimiter; // 0x60
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* contents; // 0x68
		::System::String* name; // 0x70
		::System::Nullable_1<::System::Int32> keyCount; // 0x78
		::System::Nullable_1<::System::Int32> maxKeys; // 0x80
		::System::Nullable_1<::System::Boolean> isTruncated; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetContents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCONTENTS_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETPREFIX_OFFSET))(this);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_MAXKEYS_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsSetStartAfter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETSTARTAFTER_OFFSET))(this);
		}

		::System::Int32 get_KeyCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_KEYCOUNT_OFFSET))(this);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETISTRUNCATED_OFFSET))(this);
		}

		::Amazon::S3::EncodingType* get_Encoding()
		{
			return ((::Amazon::S3::EncodingType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_ENCODING_OFFSET))(this);
		}

		::System::Void set_CommonPrefixes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_COMMONPREFIXES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCommonPrefixes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCOMMONPREFIXES_OFFSET))(this);
		}

		::System::String* get_NextContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_NEXTCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetKeyCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETKEYCOUNT_OFFSET))(this);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Encoding(::Amazon::S3::EncodingType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EncodingType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* get_S3Objects()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_S3OBJECTS_OFFSET))(this);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETMAXKEYS_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::System::Void set_StartAfter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_STARTAFTER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_NextContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_NEXTCONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_DELIMITER_OFFSET))(this);
		}

		::System::Void set_KeyCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_KEYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETENCODING_OFFSET))(this);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_StartAfter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_GET_STARTAFTER_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetNextContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_ISSETNEXTCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_S3Objects(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE_SET_S3OBJECTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
