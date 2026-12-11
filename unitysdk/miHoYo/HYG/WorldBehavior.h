#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldComponent.h"

namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_WORLDBEHAVIOR_CALLONACTIVATE_OFFSET UNITYSDK_OFFSET(0x8E07A70)
#define MIHOYO_HYG_WORLDBEHAVIOR_CALLONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x8E075B0)
#define MIHOYO_HYG_WORLDBEHAVIOR_CALLONDESTROY_OFFSET UNITYSDK_OFFSET(0x8E07900)
#define MIHOYO_HYG_WORLDBEHAVIOR_CALLONINIT_OFFSET UNITYSDK_OFFSET(0x8E07850)
#define MIHOYO_HYG_WORLDBEHAVIOR_CALLONSCENEDESTROY_OFFSET UNITYSDK_OFFSET(0x8E079B0)
#define MIHOYO_HYG_WORLDBEHAVIOR_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0x8E077B0)
#define MIHOYO_HYG_WORLDBEHAVIOR_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x8E07700)
#define MIHOYO_HYG_WORLDBEHAVIOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8E07510)
#define MIHOYO_HYG_WORLDBEHAVIOR_ONINIT_OFFSET UNITYSDK_OFFSET(0x8E07660)
#define MIHOYO_HYG_WORLDBEHAVIOR_ONSCENEDESTROY_OFFSET UNITYSDK_OFFSET(0x8E07B20)
#define MIHOYO_HYG_WORLDBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x8E077A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldBehavior_TypeDefinitionIndex = 21375;

	class WorldBehavior : public ::miHoYo::HYG::WorldComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void CallOnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_CALLONDEACTIVATE_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_ONINIT_OFFSET))(this);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_ONACTIVATE_OFFSET))(this);
		}

		::System::Void CallOnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_CALLONINIT_OFFSET))(this);
		}

		::System::Void CallOnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_CALLONDESTROY_OFFSET))(this);
		}

		::System::Void CallOnSceneDestroy(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_CALLONSCENEDESTROY_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void CallOnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_CALLONACTIVATE_OFFSET))(this);
		}

		::System::Void OnSceneDestroy(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDBEHAVIOR_ONSCENEDESTROY_OFFSET))(this, E15E6FFE3340D730);
		}
	};
}
