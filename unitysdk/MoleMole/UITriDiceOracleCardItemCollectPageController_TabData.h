#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEKHBNDJEI_MIGJJEEAKLI.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int UITriDiceOracleCardItemCollectPageController_TabData_TypeDefinitionIndex = 52082;

	struct alignas(8) UITriDiceOracleCardItemCollectPageController_TabData
	{
		::BLEKHBNDJEI_MIGJJEEAKLI type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* typeName; // 0x18
		::Share::ENotificationBadgeType badgeType; // 0x20
	};
}
