#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DewSpawnLocationType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREECELLINBOX_OFFSET UNITYSDK_OFFSET(0x9A2F9C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREECELLINTRIGGER_OFFSET UNITYSDK_OFFSET(0x9A2FCB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREEDEWPOSINTRIGGER_OFFSET UNITYSDK_OFFSET(0x9A2F180)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_TRIGGERDEWCONTAINER_OFFSET UNITYSDK_OFFSET(0x9A301A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_TRYLEVELPROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x9A2EF00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LevelActor_TypeDefinitionIndex = 22225;

	class GameplayUtilities_LevelActor : public ::System::Object
	{
	public:
		static ::System::Boolean TryLevelProcessEvent(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* AE7193F34748BCC2, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_TRYLEVELPROCESSEVENT_OFFSET))(EE32B1CCBFAD5A5B, AE7193F34748BCC2, AB86B43DFE29D347);
		}

		static ::UnityEngine::Vector3 GetAFreeDewPosInTrigger(::miHoYo::HYG::Entities::Entity EA2F582181C6E55A)
		{
			return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREEDEWPOSINTRIGGER_OFFSET))(EA2F582181C6E55A);
		}

		static ::UnityEngine::Vector2Int GetAFreeCellInBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
		{
			return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREECELLINBOX_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5, B9D6E12E670C15C6, F1055CD67CF63EC3);
		}

		static ::UnityEngine::Vector2Int GetAFreeCellInTrigger(::miHoYo::HYG::Entities::Entity EA2F582181C6E55A, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
		{
			return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_GETAFREECELLINTRIGGER_OFFSET))(EA2F582181C6E55A, B9D6E12E670C15C6, F1055CD67CF63EC3);
		}

		static ::System::Void TriggerDewContainer(::miHoYo::HYG::Entities::Entity B870C43B1E295F4F, ::UnityEngine::Vector3 E1CE89473AD57E11, ::miHoYo::HYG::Entities::DewSpawnLocationType F57E14516B37C7D2, ::UnityEngine::Vector3 BB4F46D6D6BD38DF, ::UnityEngine::Vector2Int B236D6105C778A59, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::DewSpawnLocationType, ::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LEVELACTOR_TRIGGERDEWCONTAINER_OFFSET))(B870C43B1E295F4F, E1CE89473AD57E11, F57E14516B37C7D2, BB4F46D6D6BD38DF, B236D6105C778A59, B9D6E12E670C15C6, F1055CD67CF63EC3);
		}
	};
}
