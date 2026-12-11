#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/SceneRangeTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_ROT_OFFSET UNITYSDK_OFFSET(0x8CF0E90)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x8CF0E70)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x8CF0EC0)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CF0D20)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0x8CF0ED0)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_SET_ROT_OFFSET UNITYSDK_OFFSET(0x8CF0EB0)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x8CF0EA0)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8CF0E30)
#define MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CF0E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneRangeBoxTrigger_TypeDefinitionIndex = 20938;

	class SceneRangeBoxTrigger : public ::miHoYo::HYG::Entities::SceneRangeTriggerBase
	{
	public:
		::UnityEngine::Quaternion _Rot_k__BackingField; // 0x20
		::UnityEngine::Vector3 _Size_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Vector3 get_Size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_SIZE_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_Rot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_ROT_OFFSET))(this);
		}

		::System::Void set_Size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rot(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_SET_ROT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Trigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_GET_TRIGGER_OFFSET))(this);
		}

		::System::Int32 RegisterTrigger(::System::UInt64 A44B896FEB8EAF37, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::System::String* F40E82D0283B2FAA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGEBOXTRIGGER_REGISTERTRIGGER_OFFSET))(this, A44B896FEB8EAF37, BF13A1A710717AD3, F40E82D0283B2FAA);
		}
	};
}
