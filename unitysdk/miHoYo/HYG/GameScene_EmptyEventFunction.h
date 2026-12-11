#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScene_EventFunction.h"

namespace miHoYo::HYG { class GameSceneComponent; }

#define MIHOYO_HYG_GAMESCENE_EMPTYEVENTFUNCTION_INVOKEON_OFFSET UNITYSDK_OFFSET(0x8C04100)
#define MIHOYO_HYG_GAMESCENE_EMPTYEVENTFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8BFFD00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_EmptyEventFunction_TypeDefinitionIndex = 2031;

	class GameScene_EmptyEventFunction : public ::miHoYo::HYG::GameScene_EventFunction
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_EMPTYEVENTFUNCTION__CTOR_OFFSET))(this);
		}

		::System::Void InvokeOn(::miHoYo::HYG::GameSceneComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_EMPTYEVENTFUNCTION_INVOKEON_OFFSET))(this, E840D415314A6831);
		}
	};
}
