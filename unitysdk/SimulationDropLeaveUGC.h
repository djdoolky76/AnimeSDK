#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONDROPLEAVEUGC_GETLEAVEOFFSET_OFFSET UNITYSDK_OFFSET(0xBFEBE60)
#define SIMULATIONDROPLEAVEUGC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFEBD20)
#define SIMULATIONDROPLEAVEUGC_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBFEBDC0)
#define SIMULATIONDROPLEAVEUGC__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEBD00)

inline static constexpr unsigned int SimulationDropLeaveUGC_TypeDefinitionIndex = 1282;

class SimulationDropLeaveUGC : public ::UnityEngine::MonoBehaviour
{
public:
	static ::SimulationDropLeaveUGC** StaticGet_instance()
	{
		return (::SimulationDropLeaveUGC**)Il2CppClass::FromTypeDefinitionIndex(SimulationDropLeaveUGC_TypeDefinitionIndex)->GetStaticField(0xD450, 2);
	}
	::System::Single leaveOffset; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEUGC__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEUGC_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEUGC_ONENABLE_OFFSET))(this);
	}

	static ::System::Single GetLeaveOffset()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEUGC_GETLEAVEOFFSET_OFFSET))();
	}
};
