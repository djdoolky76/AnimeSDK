#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class New_SimulationBaseCore;
class New_SimulationStrandHelper;
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONLIBRARY_GETCOREANDSTRAND_OFFSET UNITYSDK_OFFSET(0xB432020)
#define NEW_SIMULATIONLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0xB432010)

inline static constexpr unsigned int New_SimulationLibrary_TypeDefinitionIndex = 840;

class New_SimulationLibrary : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLIBRARY__CTOR_OFFSET))(this);
	}

	static ::System::Boolean GetCoreAndStrand(::UnityEngine::MeshFilter* A9381041F1373AA2, ::New_SimulationBaseCore*& BE6F4F94EC596E5D, ::New_SimulationStrandHelper*& E49FCFE1A1664FA6)
	{
		return ((::System::Boolean(*)(::UnityEngine::MeshFilter*, ::New_SimulationBaseCore*&, ::New_SimulationStrandHelper*&))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLIBRARY_GETCOREANDSTRAND_OFFSET))(A9381041F1373AA2, BE6F4F94EC596E5D, E49FCFE1A1664FA6);
	}
};
