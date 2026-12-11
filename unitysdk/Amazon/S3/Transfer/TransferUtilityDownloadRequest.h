#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/BaseDownloadRequest.h"

namespace Amazon::S3::Model { class WriteObjectProgressArgs; }
namespace System { class String; }
namespace System { template <typename T> class EventHandler_1; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ADD_WRITEOBJECTPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD799680)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD7C7150)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ISSETFILEPATH_OFFSET UNITYSDK_OFFSET(0xD7C7020)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ONRAISEPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD7C7050)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_REMOVE_WRITEOBJECTPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD7C70C0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD7C7040)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD799670)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtilityDownloadRequest_TypeDefinitionIndex = 53801;

	class TransferUtilityDownloadRequest : public ::Amazon::S3::Transfer::BaseDownloadRequest
	{
	public:
		::System::String* _FilePath_k__BackingField; // 0x90
		::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* WriteObjectProgressEvent; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetFilePath()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ISSETFILEPATH_OFFSET))(this);
		}

		::System::Void add_WriteObjectProgressEvent(::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ADD_WRITEOBJECTPROGRESSEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRaiseProgressEvent(::Amazon::S3::Model::WriteObjectProgressArgs* BDD35551F0E7252A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::WriteObjectProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_ONRAISEPROGRESSEVENT_OFFSET))(this, BDD35551F0E7252A);
		}

		::System::Void remove_WriteObjectProgressEvent(::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::S3::Model::WriteObjectProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_REMOVE_WRITEOBJECTPROGRESSEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYDOWNLOADREQUEST_GET_FILEPATH_OFFSET))(this);
		}
	};
}
