#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class StreamTransferProgressArgs; }
namespace Amazon::S3::Transfer { class UploadProgressArgs; }
namespace System { template <typename T> class EventHandler_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_PROGRESSHANDLER_ONTRANSFERPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6744E0)
#define AMAZON_S3_TRANSFER_INTERNAL_PROGRESSHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD674490)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int ProgressHandler_TypeDefinitionIndex = 52954;

	class ProgressHandler : public ::System::Object
	{
	public:
		::Amazon::Runtime::StreamTransferProgressArgs* _lastProgressArgs; // 0x10
		::System::EventHandler_1<::Amazon::S3::Transfer::UploadProgressArgs*>* _callback; // 0x18

		::System::Void _ctor(::System::EventHandler_1<::Amazon::S3::Transfer::UploadProgressArgs*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::S3::Transfer::UploadProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_PROGRESSHANDLER__CTOR_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnTransferProgress(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::StreamTransferProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::StreamTransferProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_PROGRESSHANDLER_ONTRANSFERPROGRESS_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
