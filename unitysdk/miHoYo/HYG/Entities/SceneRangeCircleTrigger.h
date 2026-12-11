#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/SceneRangeTriggerBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xB0004A0)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xB0004B0)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB000740)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xB0004C0)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xB000480)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB000470)
#define MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB000490)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SceneRangeCircleTrigger_TypeDefinitionIndex = 5856;

	class SceneRangeCircleTrigger : public ::miHoYo::HYG::Entities::SceneRangeTriggerBase
	{
	public:
		::System::Single _Radius_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_GET_RADIUS_OFFSET))(this);
		}

		::System::Boolean get_Trigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_GET_TRIGGER_OFFSET))(this);
		}

		::System::Int32 RegisterTrigger(::System::UInt64 A44B896FEB8EAF37, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::System::String* F40E82D0283B2FAA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::Action_3<::miHoYo::HYG::Entities::SceneRangeTriggerBase*, ::System::Boolean, ::System::UInt64>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_REGISTERTRIGGER_OFFSET))(this, A44B896FEB8EAF37, BF13A1A710717AD3, F40E82D0283B2FAA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SCENERANGECIRCLETRIGGER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
