#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BBKeySelectorBase.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DRESSUPPOSEEVENTDATABBKEYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE44D0)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int DressUpPoseEventDataBBKeySelector_TypeDefinitionIndex = 16718;

	class DressUpPoseEventDataBBKeySelector : public ::miHoYo::HYG::DataSharing::BBKeySelectorBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey DisplayTag; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardSelectKey IdleTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_DRESSUPPOSEEVENTDATABBKEYSELECTOR__CTOR_OFFSET))(this);
		}
	};
}
