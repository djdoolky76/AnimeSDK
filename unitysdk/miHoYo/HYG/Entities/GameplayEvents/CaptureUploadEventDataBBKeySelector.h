#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CAPTUREUPLOADEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x863D450)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int CaptureUploadEventDataBBKeySelector_TypeDefinitionIndex = 250;

	class CaptureUploadEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey DownloadUrl; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey Success; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_CAPTUREUPLOADEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
