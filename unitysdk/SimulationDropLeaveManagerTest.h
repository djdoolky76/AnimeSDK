#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationDropLeaveManager;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONDROPLEAVEMANAGERTEST_COLLIDEVEGETATION_OFFSET UNITYSDK_OFFSET(0xB5AEE10)
#define SIMULATIONDROPLEAVEMANAGERTEST_CUTTREE_OFFSET UNITYSDK_OFFSET(0xB5AEED0)
#define SIMULATIONDROPLEAVEMANAGERTEST_SHAKETREE_OFFSET UNITYSDK_OFFSET(0xB5AF140)
#define SIMULATIONDROPLEAVEMANAGERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB5AEF70)
#define SIMULATIONDROPLEAVEMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB5AEEB0)

inline static constexpr unsigned int SimulationDropLeaveManagerTest_TypeDefinitionIndex = 8049;

class SimulationDropLeaveManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::SimulationDropLeaveManager* manager; // 0x20
	::System::Int32 treeType; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* treeTrans; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* treeDropList; // 0x38
	::System::Int32 vegetationType; // 0x40
	::System::Byte _padding1[0x4];
	::UnityEngine::Transform* vegetationTrans; // 0x48
	::System::Single timer; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void CollideVegetation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGERTEST_COLLIDEVEGETATION_OFFSET))(this);
	}

	::System::Void CutTree()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGERTEST_CUTTREE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGERTEST_UPDATE_OFFSET))(this);
	}

	::System::Void ShakeTree()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGERTEST_SHAKETREE_OFFSET))(this);
	}
};
