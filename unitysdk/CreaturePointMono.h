#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/InsectPointType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePoint.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class InsectPointData; }

#define CREATUREPOINTMONO_CREATECREATUREPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xD208540)
#define CREATUREPOINTMONO_CREATECREATUREPOINT_OFFSET UNITYSDK_OFFSET(0xD207F50)
#define CREATUREPOINTMONO_GETEVALUATEDPOINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD2074E0)
#define CREATUREPOINTMONO_GETEVALUATEDPOSITION_OFFSET UNITYSDK_OFFSET(0xD208AD0)
#define CREATUREPOINTMONO_GET_POINTINDEX_OFFSET UNITYSDK_OFFSET(0xD2089F0)
#define CREATUREPOINTMONO_INSECTPOINTTYPETOCREATUREPOINTTYPE_OFFSET UNITYSDK_OFFSET(0xD208600)
#define CREATUREPOINTMONO_MIHOYO_HYG_ENTITIES_ICREATUREPOINTPOSITIONSOURCE_GETPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xD208DE0)
#define CREATUREPOINTMONO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD208BC0)
#define CREATUREPOINTMONO_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD207630)
#define CREATUREPOINTMONO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD2086B0)
#define CREATUREPOINTMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xD2089D0)

inline static constexpr unsigned int CreaturePointMono_TypeDefinitionIndex = 17628;

class CreaturePointMono : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 pointId; // 0x20
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::InsectPointData* data; // 0x28
	::System::UInt64 _ownerGuid; // 0x30
	::miHoYo::HYG::GameSceneAccessor _scene; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* GetEvaluatedPointTransform()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_GETEVALUATEDPOINTTRANSFORM_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_ONDRAWGIZMOS_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::CreaturePoint CreateCreaturePoint(::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::miHoYo::HYG::Entities::CreaturePoint(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_CREATECREATUREPOINT_OFFSET))(this, A44B896FEB8EAF37);
	}

	::miHoYo::HYG::Entities::CreaturePointIndex CreateCreaturePointIndex(::System::UInt64 A44B896FEB8EAF37)
	{
		return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_CREATECREATUREPOINTINDEX_OFFSET))(this, A44B896FEB8EAF37);
	}

	static ::miHoYo::HYG::Entities::CreaturePointType InsectPointTypeToCreaturePointType(::miHoYo::HYG::InsectPointType A613FAB461601C67)
	{
		return ((::miHoYo::HYG::Entities::CreaturePointType(*)(::miHoYo::HYG::InsectPointType))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_INSECTPOINTTYPETOCREATUREPOINTTYPE_OFFSET))(A613FAB461601C67);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_ONENABLE_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::CreaturePointIndex get_PointIndex()
	{
		return ((::miHoYo::HYG::Entities::CreaturePointIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_GET_POINTINDEX_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetEvaluatedPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_GETEVALUATEDPOSITION_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Vector3 miHoYo_HYG_Entities_ICreaturePointPositionSource_GetPointPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATUREPOINTMONO_MIHOYO_HYG_ENTITIES_ICREATUREPOINTPOSITIONSOURCE_GETPOINTPOSITION_OFFSET))(this);
	}
};
