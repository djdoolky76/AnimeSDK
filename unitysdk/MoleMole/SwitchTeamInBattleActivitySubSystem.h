#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace MoleMole { class SwitchTeamInBattleActivitySubSystem_EndReportData; }
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace System { class String; }

#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_CANSWITCHTEAMINCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1B446F10)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_CANSWITCHTEAM_OFFSET UNITYSDK_OFFSET(0x1B446DC0)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_DISPOSESWITCHTEAMINFIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1B446CE0)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_INITSWITCHTEAMINFIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1B446C50)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B4468C0)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_SETBUFFLEVEL_OFFSET UNITYSDK_OFFSET(0x1B4469F0)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B447130)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B447080)
#define MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1B447170)

namespace MoleMole
{
	inline static constexpr unsigned int SwitchTeamInBattleActivitySubSystem_TypeDefinitionIndex = 91974;

	class SwitchTeamInBattleActivitySubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(SwitchTeamInBattleActivitySubSystem_TypeDefinitionIndex)->GetStaticField(0x12FB0);
		}
		// static const ::System::String* FINAL_ACTIVITY_SCORE; // 0x0
		::MoleMole::SwitchTeamInBattleActivitySubSystem_EndReportData* reportData; // 0x10
		::System::String* StrBuffProName; // 0x18
		::System::String* StrBuffLevelName; // 0x20
		::MoleMole::UIGeneralNewsBubbleRowWidgetController* tipController; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void SetBuffLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_SETBUFFLEVEL_OFFSET))(this);
		}

		::System::Void InitSwitchTeamInFightData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_INITSWITCHTEAMINFIGHTDATA_OFFSET))(this);
		}

		::System::Void DisposeSwitchTeamInFightData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_DISPOSESWITCHTEAMINFIGHTDATA_OFFSET))(this);
		}

		::System::Boolean CanSwitchTeam()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_CANSWITCHTEAM_OFFSET))(this);
		}

		::System::Boolean CanSwitchTeamInCurrentState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM_CANSWITCHTEAMINCURRENTSTATE_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHTEAMINBATTLEACTIVITYSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
