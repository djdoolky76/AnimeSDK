#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_GAMESCENEROOT_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xCDFAA80)
#define MIHOYO_HYG_GAMESCENEROOT_SETSCENESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xCDFA9C0)
#define MIHOYO_HYG_GAMESCENEROOT__CTOR_OFFSET UNITYSDK_OFFSET(0xCDFAA60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneRoot_TypeDefinitionIndex = 16368;

	class GameSceneRoot : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 _internalSceneSerialNumber; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEROOT__CTOR_OFFSET))(this);
		}

		::System::Void SetSceneSerialNumber(::System::Int32 E938B93A213691C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEROOT_SETSCENESERIALNUMBER_OFFSET))(this, E938B93A213691C7);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEROOT_GET_SCENE_OFFSET))(this);
		}
	};
}
