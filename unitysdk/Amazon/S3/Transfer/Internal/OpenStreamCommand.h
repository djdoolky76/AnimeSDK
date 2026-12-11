#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class GetObjectRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityOpenStreamRequest; }
namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_CONSTRUCTREQUEST_OFFSET UNITYSDK_OFFSET(0xD6D0860)
#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD6D0930)
#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_GET_RESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0xD6D0840)
#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_GET_RETURN_OFFSET UNITYSDK_OFFSET(0xD6D0A00)
#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D0850)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int OpenStreamCommand_TypeDefinitionIndex = 53225;

	class OpenStreamCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest* _request; // 0x10
		::System::IO::Stream* _responseStream; // 0x18
		::Amazon::S3::IAmazonS3* _s3Client; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, F57FC2D4DBE7DE61);
		}

		::System::IO::Stream* get_ResponseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_GET_RESPONSESTREAM_OFFSET))(this);
		}

		::Amazon::S3::Model::GetObjectRequest* ConstructRequest()
		{
			return ((::Amazon::S3::Model::GetObjectRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_CONSTRUCTREQUEST_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Object* get_Return()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND_GET_RETURN_OFFSET))(this);
		}
	};
}
