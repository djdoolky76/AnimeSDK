#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_MULTIPLAYERGAMES_GAMETIMELINE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xCC00050)
#define MIHOYO_HYG_MULTIPLAYERGAMES_GAMETIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC00040)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int GameTimeline_TypeDefinitionIndex = 15691;

	class GameTimeline : public ::System::Object
	{
	public:
		::System::Single _length; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_GAMETIMELINE__CTOR_OFFSET))(this);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_GAMETIMELINE_GET_LENGTH_OFFSET))(this);
		}
	};
}
