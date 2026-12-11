#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Model { class ListObjectsRequest; }
namespace Amazon::S3::Model { class S3Object; }
namespace Amazon::S3::Transfer::Internal { class DownloadDirectoryCommand; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__GETS3OBJECTSTODOWNLOADASYNC_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD79B100)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__GETS3OBJECTSTODOWNLOADASYNC_D__24_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD79B630)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int DownloadDirectoryCommand__GetS3ObjectsToDownloadAsync_d__24_TypeDefinitionIndex = 53723;

	struct alignas(8) DownloadDirectoryCommand__GetS3ObjectsToDownloadAsync_d__24
	{
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>* _objs_5__2; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::Amazon::S3::Transfer::Internal::DownloadDirectoryCommand* __4__this; // 0x40
		::Amazon::S3::Model::ListObjectsRequest* listRequest; // 0x48
		::System::Threading::CancellationToken cancellationToken; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__GETS3OBJECTSTODOWNLOADASYNC_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__GETS3OBJECTSTODOWNLOADASYNC_D__24_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
