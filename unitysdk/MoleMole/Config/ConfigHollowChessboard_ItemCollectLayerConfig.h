#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA9820)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_ItemCollectLayerConfig_TypeDefinitionIndex = 88368;

	class ConfigHollowChessboard_ItemCollectLayerConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 AdvanceDisappearTimeRatioRange; // 0x10
		::System::Single CollectDuration; // 0x18
		::System::Single Weight; // 0x1C
		::System::Single BurstFrameCount; // 0x20
		::UnityEngine::Vector2 BurstDistanceRatio; // 0x24
		::UnityEngine::Vector2 BurstDurationRange; // 0x2C
		::System::Single CollectFrameCount; // 0x34
		::System::Single AdvanceDisappearAmoutRatio; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTLAYERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
