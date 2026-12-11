#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B21EF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__0_OFFSET UNITYSDK_OFFSET(0x9B283F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__1_OFFSET UNITYSDK_OFFSET(0x9B28420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__2_OFFSET UNITYSDK_OFFSET(0x9B28520)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass73_0_TypeDefinitionIndex = 22262;

	class GameplayUtilities_PlanetTree___c__DisplayClass73_0 : public ::System::Object
	{
	public:
		::System::Action* trySettle; // 0x10
		::System::Action* onAllVfxEnd; // 0x18
		::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* onState; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>* activeHandles; // 0x28
		::System::Boolean settled; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLucaSlotChangeVfxs_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__0_OFFSET))(this);
		}

		::System::Void _PlayLucaSlotChangeVfxs_b__1(::miHoYo::HYG::VFXHandle A9F7604FD12BE911, ::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__1_OFFSET))(this, A9F7604FD12BE911, E4A1E691C4AF0F81);
		}

		::System::Void _PlayLucaSlotChangeVfxs_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS73_0__PLAYLUCASLOTCHANGEVFXS_B__2_OFFSET))(this);
		}
	};
}
