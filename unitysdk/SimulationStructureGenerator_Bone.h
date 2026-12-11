#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRUCTUREGENERATOR_BONE_GENERATEBONE_OFFSET UNITYSDK_OFFSET(0x86DF9D0)
#define SIMULATIONSTRUCTUREGENERATOR_BONE_GETTRANSLISTFROMROOTLIST_OFFSET UNITYSDK_OFFSET(0x86DF720)
#define SIMULATIONSTRUCTUREGENERATOR_BONE_GETTRANSLISTHASNOBONEFROMROOTLIST_OFFSET UNITYSDK_OFFSET(0x86DFCB0)
#define SIMULATIONSTRUCTUREGENERATOR_BONE__CTOR_OFFSET UNITYSDK_OFFSET(0x86DFF80)

inline static constexpr unsigned int SimulationStructureGenerator_Bone_TypeDefinitionIndex = 2015;

class SimulationStructureGenerator_Bone : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* rootList; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* transList; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_BONE__CTOR_OFFSET))(this);
	}

	::System::Void GetTransListFromRootList()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_BONE_GETTRANSLISTFROMROOTLIST_OFFSET))(this);
	}

	::System::Void GenerateBone()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_BONE_GENERATEBONE_OFFSET))(this);
	}

	::System::Void GetTransListHasNoBoneFromRootList()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_BONE_GETTRANSLISTHASNOBONEFROMROOTLIST_OFFSET))(this);
	}
};
