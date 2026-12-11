#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"

#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_CREATECREATUREPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xC3A65C0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_CREATECREATUREPOINT_OFFSET UNITYSDK_OFFSET(0xC3A6680)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC3A63A0)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC3A6B50)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A6380)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePointSource_TypeDefinitionIndex = 12606;

	class CreaturePointSource : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 _pointId; // 0x20
		::miHoYo::HYG::Entities::CreaturePointType _pointType; // 0x24
		::System::UInt64 _ownerGuid; // 0x28
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_ONDISABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::CreaturePoint CreateCreaturePoint(::System::UInt64 A44B896FEB8EAF37)
		{
			return ((::miHoYo::HYG::Entities::CreaturePoint(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_CREATECREATUREPOINT_OFFSET))(this, A44B896FEB8EAF37);
		}

		::miHoYo::HYG::Entities::CreaturePointIndex CreateCreaturePointIndex(::System::UInt64 A44B896FEB8EAF37)
		{
			return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_CREATECREATUREPOINTINDEX_OFFSET))(this, A44B896FEB8EAF37);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_ONENABLE_OFFSET))(this);
		}
	};
}
