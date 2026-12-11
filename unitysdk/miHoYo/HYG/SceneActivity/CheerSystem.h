#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SceneActivity/CheerState.h"

class B76D24D25BBF18E9;
class F836DE5CBA2844D1;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::MultiplayerGames { class RhythmShowTimeline; }
namespace miHoYo::HYG::SceneActivity { class CheerConfig; }
namespace miHoYo::HYG::SceneActivity { class CheerStickColorOption; }

#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_CHANGECHEERSTICKCOLOR_OFFSET UNITYSDK_OFFSET(0xC43FBC0)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4400E0)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_ENTERCHEER_OFFSET UNITYSDK_OFFSET(0xC43FFA0)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_EXITCHEERBYUI_OFFSET UNITYSDK_OFFSET(0xC43FE60)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_EXITCHEER_OFFSET UNITYSDK_OFFSET(0xC43F920)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_CHEERPHASE_OFFSET UNITYSDK_OFFSET(0xC43FB10)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_ISENTRANCEENABLED_OFFSET UNITYSDK_OFFSET(0xC43FB00)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC43FA60)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_INIT_OFFSET UNITYSDK_OFFSET(0xC440200)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_SETTIMELINE_OFFSET UNITYSDK_OFFSET(0xC43FD10)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_SET_ISENTRANCEENABLED_OFFSET UNITYSDK_OFFSET(0xC4404F0)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_TRYGETCOLOROPTION_OFFSET UNITYSDK_OFFSET(0xC440500)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC43FBB0)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int CheerSystem_TypeDefinitionIndex = 12939;

	class CheerSystem : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::SceneActivity::CheerStickColorOption*>** StaticGet__cachedColorOptions()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::SceneActivity::CheerStickColorOption*>**)Il2CppClass::FromTypeDefinitionIndex(CheerSystem_TypeDefinitionIndex)->GetStaticField(0x8F70, 2);
		}
		static ::System::Boolean* StaticGet__IsEntranceEnabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CheerSystem_TypeDefinitionIndex)->GetStaticField(0x6B1C, 1);
		}
		// static const ::System::String* RhythmShowConfigPath; // 0x0
		::B76D24D25BBF18E9* _role; // 0x10
		::F836DE5CBA2844D1* _module; // 0x18

		::System::Void _ctor(::F836DE5CBA2844D1* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::PVOID, ::F836DE5CBA2844D1*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM__CTOR_OFFSET))(this, F0F6F3F0541E783C);
		}

		::System::Void ExitCheer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_EXITCHEER_OFFSET))(this);
		}

		::miHoYo::HYG::SceneActivity::CheerState get_State()
		{
			return ((::miHoYo::HYG::SceneActivity::CheerState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_STATE_OFFSET))(this);
		}

		static ::System::Boolean get_IsEntranceEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_ISENTRANCEENABLED_OFFSET))();
		}

		::System::Int32 get_CheerPhase()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_GET_CHEERPHASE_OFFSET))(this);
		}

		::System::Void ChangeCheerStickColor(::System::UInt32 EAED615C2F9B180C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_CHANGECHEERSTICKCOLOR_OFFSET))(this, EAED615C2F9B180C);
		}

		::System::Void SetTimeline(::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline* E0AD141993B5C6FE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_SETTIMELINE_OFFSET))(this, E0AD141993B5C6FE);
		}

		::System::Void ExitCheerByUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_EXITCHEERBYUI_OFFSET))(this);
		}

		::System::Void EnterCheer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_ENTERCHEER_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_DISPOSE_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::SceneActivity::CheerConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SceneActivity::CheerConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_INIT_OFFSET))(this, F060E33C3417F783);
		}

		static ::System::Void set_IsEntranceEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_SET_ISENTRANCEENABLED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean TryGetColorOption(::System::UInt32 EAED615C2F9B180C, ::miHoYo::HYG::SceneActivity::CheerStickColorOption*& A2BA30312AD26BE7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::SceneActivity::CheerStickColorOption*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERSYSTEM_TRYGETCOLOROPTION_OFFSET))(EAED615C2F9B180C, A2BA30312AD26BE7);
		}
	};
}
