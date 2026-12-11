#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/BaseDownloadRequest.h"

#define AMAZON_S3_TRANSFER_TRANSFERUTILITYOPENSTREAMREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD764A80)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtilityOpenStreamRequest_TypeDefinitionIndex = 53570;

	class TransferUtilityOpenStreamRequest : public ::Amazon::S3::Transfer::BaseDownloadRequest
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITYOPENSTREAMREQUEST__CTOR_OFFSET))(this);
		}
	};
}
