#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }

#define AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS_GET_UPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD6D5080)
#define AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS_SET_UPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD6D5070)
#define AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5090)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int UploadDirectoryFileRequestArgs_TypeDefinitionIndex = 53248;

	class UploadDirectoryFileRequestArgs : public ::System::EventArgs
	{
	public:
		::Amazon::S3::Transfer::TransferUtilityUploadRequest* _UploadRequest_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS__CTOR_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void set_UploadRequest(::Amazon::S3::Transfer::TransferUtilityUploadRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS_SET_UPLOADREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Transfer::TransferUtilityUploadRequest* get_UploadRequest()
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADDIRECTORYFILEREQUESTARGS_GET_UPLOADREQUEST_OFFSET))(this);
		}
	};
}
