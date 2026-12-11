#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor_ModLicense.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_GAMESCENECOMPONENT_CREATESCENEACCESSOR_OFFSET UNITYSDK_OFFSET(0x9ADE350)
#define MIHOYO_HYG_GAMESCENECOMPONENT_GET_SCENESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x9ADE410)
#define MIHOYO_HYG_GAMESCENECOMPONENT_SETSCENESERIALNUMBER_OFFSET UNITYSDK_OFFSET(0x9ADE420)
#define MIHOYO_HYG_GAMESCENECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADE400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneComponent_TypeDefinitionIndex = 2359;

	class GameSceneComponent : public ::System::Object
	{
	public:
		::System::Int32 _internalSceneSerialNumber; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor CreateSceneAccessor(::miHoYo::HYG::GameSceneAccessor_ModLicense BCC51492377E8912)
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor_ModLicense))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_CREATESCENEACCESSOR_OFFSET))(this, BCC51492377E8912);
		}

		::System::Int32 get_SceneSerialNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_GET_SCENESERIALNUMBER_OFFSET))(this);
		}

		::System::Void SetSceneSerialNumber(::System::Int32 E938B93A213691C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_SETSCENESERIALNUMBER_OFFSET))(this, E938B93A213691C7);
		}
	};
}
