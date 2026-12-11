#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_LucaEditChangeSet; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B21640)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__0_OFFSET UNITYSDK_OFFSET(0x9B27DF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__2_OFFSET UNITYSDK_OFFSET(0x9B27EC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__3_OFFSET UNITYSDK_OFFSET(0x9B28060)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__4_OFFSET UNITYSDK_OFFSET(0x9B280D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__5_OFFSET UNITYSDK_OFFSET(0x9B28140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__6_OFFSET UNITYSDK_OFFSET(0x9B281A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__7_OFFSET UNITYSDK_OFFSET(0x9B28200)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_G__ISSTALE_1_OFFSET UNITYSDK_OFFSET(0x9B27E80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass71_0_TypeDefinitionIndex = 22260;

	class GameplayUtilities_PlanetTree___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::System::Action* rootVfxPhase; // 0x10
		::System::Action* onPerfEnd; // 0x18
		::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* changeSet; // 0x20
		::System::String* cameraState; // 0x28
		::System::Action* settle; // 0x30
		::System::Action* slotVfxPhase; // 0x38
		::System::Int32 generation; // 0x40
		::System::Boolean settled; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int32 windingSlotIdx; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__0_OFFSET))(this);
		}

		::System::Boolean _PlayLucaEditSubmitPerf_g__IsStale_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_G__ISSTALE_1_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__2_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__3_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__4_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__5_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__6_OFFSET))(this);
		}

		::System::Void _PlayLucaEditSubmitPerf_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS71_0__PLAYLUCAEDITSUBMITPERF_B__7_OFFSET))(this);
		}
	};
}
