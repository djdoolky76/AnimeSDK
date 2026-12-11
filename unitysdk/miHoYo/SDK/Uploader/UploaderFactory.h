#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Uploader/Provider.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Uploader { class Uploader; }
namespace System { class String; }

#define MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CREATEUPLOADER_OFFSET UNITYSDK_OFFSET(0x84AEB40)
#define MIHOYO_SDK_UPLOADER_UPLOADERFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x84AEB30)

namespace MiHoYo::SDK::Uploader
{
	inline static constexpr unsigned int UploaderFactory_TypeDefinitionIndex = 46669;

	class UploaderFactory : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_UPLOADERFACTORY__CTOR_OFFSET))(this);
		}

		static ::MiHoYo::SDK::Uploader::Uploader* createUploader(::MiHoYo::SDK::Uploader::Provider B6C1F58957DAAAF5, ::System::String* E4F6DD2DCDE88D27, ::System::String* F9DA6D781703033B, ::System::String* A4C19CAA06F8B520, ::System::String* AABE2BB0F0155BBA, ::System::String* B6DEB5B9BB547BF8, ::System::String* BCE7ABB9696C7107)
		{
			return ((::MiHoYo::SDK::Uploader::Uploader*(*)(::MiHoYo::SDK::Uploader::Provider, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CREATEUPLOADER_OFFSET))(B6C1F58957DAAAF5, E4F6DD2DCDE88D27, F9DA6D781703033B, A4C19CAA06F8B520, AABE2BB0F0155BBA, B6DEB5B9BB547BF8, BCE7ABB9696C7107);
		}
	};
}
