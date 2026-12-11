#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERMANAGER_TRACKMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x84B7550)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderManager_TrackModel_TypeDefinitionIndex = 46698;

	class DownloaderManager_TrackModel : public ::System::Object
	{
	public:
		::System::String* type; // 0x10
		::System::String* component; // 0x18
		::System::String* result; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_TRACKMODEL__CTOR_OFFSET))(this);
		}
	};
}
