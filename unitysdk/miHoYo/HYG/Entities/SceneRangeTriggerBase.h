#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_GET_POS_OFFSET UNITYSDK_OFFSET(0xA897EE0)
#define MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xA897EC0)
#define MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA897DF0)
#define MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_SET_POS_OFFSET UNITYSDK_OFFSET(0xA897ED0)
#define MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA897F00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneRangeTriggerBase_TypeDefinitionIndex = 3397;

	class SceneRangeTriggerBase : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 _Pos_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_Trigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_GET_TRIGGER_OFFSET))(this);
		}

		::System::Void set_Pos(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGETRIGGERBASE_GET_POS_OFFSET))(this);
		}
	};
}
