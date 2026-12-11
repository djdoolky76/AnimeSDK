#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class RequestEventHandler; }
namespace Amazon::S3::Model { class InitiateMultipartUploadResponse; }
namespace Amazon::S3::Model { class UploadPartResponse; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }
namespace Amazon::S3::Transfer::Internal { class MultipartUploadCommand; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class MemoryStream; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADUNSEEKABLESTREAMASYNC_D__33_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6A1C90)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADUNSEEKABLESTREAMASYNC_D__33_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6A3C20)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int MultipartUploadCommand__UploadUnseekableStreamAsync_d__33_TypeDefinitionIndex = 53031;

	struct alignas(8) MultipartUploadCommand__UploadUnseekableStreamAsync_d__33
	{
		::System::IO::Stream* _stream_5__12; // 0x10
		::System::IO::MemoryStream* _nextUploadBuffer_5__11; // 0x18
		::Il2CppArray<::System::Byte>* _readBuffer_5__9; // 0x20
		::Amazon::S3::Transfer::TransferUtilityUploadRequest* request; // 0x28
		::Il2CppArray<::System::Byte>* _partBuffer_5__10; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__3; // 0x38
		::Amazon::Runtime::RequestEventHandler* _requestEventHandler_5__3; // 0x48
		::System::Object* __u__1; // 0x50
		::System::Byte _padding0[0x8];
		::System::Object* __u__6; // 0x60
		::System::Byte _padding1[0x8];
		::System::Object* __7__wrap4; // 0x70
		::Amazon::S3::Transfer::Internal::MultipartUploadCommand* __4__this; // 0x78
		::System::Object* __u__2; // 0x80
		::System::Byte _padding2[0x8];
		::System::Exception* _ex_5__17; // 0x90
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x98
		::Amazon::S3::Model::InitiateMultipartUploadResponse* _initiateResponse_5__4; // 0xB0
		::System::Object* __u__4; // 0xB8
		::System::Byte _padding3[0x8];
		::System::Collections::Generic::List_1<::Amazon::S3::Model::UploadPartResponse*>* _uploadPartResponses_5__8; // 0xC8
		::System::Object* __u__5; // 0xD0
		::System::Byte _padding4[0x8];
		::System::Int64 _partSize_5__16; // 0xE0
		::System::Int32 _readAheadBytesCount_5__14; // 0xE8
		::System::Int32 __7__wrap5; // 0xEC
		::System::Int64 _minPartSize_5__7; // 0xF0
		::System::Int32 _partNumber_5__13; // 0xF8
		::System::Boolean _isLastPart_5__15; // 0xFC
		::System::Byte _padding5[0x3];
		::System::Int32 __1__state; // 0x100
		::System::Int32 _READ_BUFFER_SIZE_5__2; // 0x104

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADUNSEEKABLESTREAMASYNC_D__33_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__UPLOADUNSEEKABLESTREAMASYNC_D__33_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
