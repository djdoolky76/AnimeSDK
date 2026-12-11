#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Uploader/Uploader.h"

namespace MiHoYo::SDK::Uploader { class Task; }
namespace System { class String; }

#define MIHOYO_SDK_UPLOADER_AWSUPLOADER_INTERNALUPLOAD_OFFSET UNITYSDK_OFFSET(0x84B5360)
#define MIHOYO_SDK_UPLOADER_AWSUPLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x84AEC20)

namespace MiHoYo::SDK::Uploader
{
	inline static constexpr unsigned int AWSUploader_TypeDefinitionIndex = 46691;

	class AWSUploader : public ::MiHoYo::SDK::Uploader::Uploader
	{
	public:
		::System::Void _ctor(::System::String* E4F6DD2DCDE88D27, ::System::String* F9DA6D781703033B, ::System::String* A4C19CAA06F8B520, ::System::String* AABE2BB0F0155BBA, ::System::String* B6DEB5B9BB547BF8, ::System::String* BCE7ABB9696C7107)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_AWSUPLOADER__CTOR_OFFSET))(this, E4F6DD2DCDE88D27, F9DA6D781703033B, A4C19CAA06F8B520, AABE2BB0F0155BBA, B6DEB5B9BB547BF8, BCE7ABB9696C7107);
		}

		::System::Void InternalUpload(::MiHoYo::SDK::Uploader::Task* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Uploader::Task*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_AWSUPLOADER_INTERNALUPLOAD_OFFSET))(this, E97321418604C9E7);
		}
	};
}
