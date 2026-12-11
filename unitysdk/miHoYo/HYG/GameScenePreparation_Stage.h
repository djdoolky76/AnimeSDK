#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GameScenePreparation_EFDC1F3A442C011F; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_BEGINTIMER_OFFSET UNITYSDK_OFFSET(0xA8CD2A0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_ENDTIMER_OFFSET UNITYSDK_OFFSET(0xA8CD7C0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_END_OFFSET UNITYSDK_OFFSET(0xA8D2190)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_COMPLETED_OFFSET UNITYSDK_OFFSET(0xA8D1F70)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xA8D1F30)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_STARTED_OFFSET UNITYSDK_OFFSET(0xA8D1F50)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_NEXT_OFFSET UNITYSDK_OFFSET(0xA8CD060)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_COMPLETED_OFFSET UNITYSDK_OFFSET(0xA8D1F80)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_SCENE_OFFSET UNITYSDK_OFFSET(0xA8D1F40)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_STARTED_OFFSET UNITYSDK_OFFSET(0xA8D1F60)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_START_OFFSET UNITYSDK_OFFSET(0xA8D1F90)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA8D20D0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_STAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA8D23D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_Stage_TypeDefinitionIndex = 3436;

	class GameScenePreparation_Stage : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameScene* _Scene_k__BackingField; // 0x10
		::System::Boolean _Completed_k__BackingField; // 0x18
		::System::Boolean _Started_k__BackingField; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameScene* get_Scene()
		{
			return ((::miHoYo::HYG::GameScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_SCENE_OFFSET))(this);
		}

		::System::Void set_Scene(::miHoYo::HYG::GameScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_SCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Started()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_STARTED_OFFSET))(this);
		}

		::System::Void set_Started(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_STARTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Completed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_GET_COMPLETED_OFFSET))(this);
		}

		::System::Void set_Completed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_SET_COMPLETED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Start(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_START_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Boolean Update()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_UPDATE_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_END_OFFSET))(this);
		}

		::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* Next(::miHoYo::HYG::GameScenePreparation_Stage* B419F9428D2BF167)
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)(::PVOID, ::miHoYo::HYG::GameScenePreparation_Stage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_NEXT_OFFSET))(this, B419F9428D2BF167);
		}

		::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* BeginTimer(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_BEGINTIMER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F* EndTimer()
		{
			return ((::miHoYo::HYG::GameScenePreparation_EFDC1F3A442C011F*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_STAGE_ENDTIMER_OFFSET))(this);
		}
	};
}
