#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

class SimulationCore;
class SimulationSet;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONMANAGERSHAKETREE_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBBC6800)
#define SIMULATIONMANAGERSHAKETREE_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xBBC64C0)
#define SIMULATIONMANAGERSHAKETREE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBBC5F30)
#define SIMULATIONMANAGERSHAKETREE_RESETLEAVECORE_OFFSET UNITYSDK_OFFSET(0xBBC6400)
#define SIMULATIONMANAGERSHAKETREE_RESETTRUNKCORE_OFFSET UNITYSDK_OFFSET(0xBBC6320)
#define SIMULATIONMANAGERSHAKETREE_SHAKETREE_OFFSET UNITYSDK_OFFSET(0xBBC69E0)
#define SIMULATIONMANAGERSHAKETREE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC72C0)
#define SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBBC64B0)
#define SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xBBC5F20)
#define SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBBC69D0)

inline static constexpr unsigned int SimulationManagerShakeTree_TypeDefinitionIndex = 10243;

class SimulationManagerShakeTree : public ::SimulationRoot
{
public:
	static ::SimulationManagerShakeTree** StaticGet_instance()
	{
		return (::SimulationManagerShakeTree**)Il2CppClass::FromTypeDefinitionIndex(SimulationManagerShakeTree_TypeDefinitionIndex)->GetStaticField(0xCFD8, 2);
	}
	::System::Collections::Generic::List_1<::SimulationSet*>* trunkSets; // 0x20
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::SimulationSet*>* trunkSetDict; // 0x28
	::System::Single trunkDuration; // 0x30
	::System::Single trunkShakeDuration; // 0x34
	::System::Single leaveDuration; // 0x38
	::System::Single leaveShakeDuration; // 0x3C
	::System::Single trunkScaleFactor; // 0x40
	::System::Single trunkDurationFactor; // 0x44
	::System::Single leaveScaleFactor; // 0x48
	::System::Single leaveDurationFactor; // 0x4C
	::System::Collections::Generic::List_1<::SimulationCore*>* trunkCores; // 0x50
	::System::Collections::Generic::List_1<::SimulationCore*>* leaveCores; // 0x58
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshFilter*, ::SimulationCore*>* trunkCoreDict; // 0x60
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshFilter*, ::SimulationCore*>* leaveCoreDict; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void ResetLeaveCore(::SimulationCore* BE6F4F94EC596E5D)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationCore*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_RESETLEAVECORE_OFFSET))(this, BE6F4F94EC596E5D);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void ResetTrunkCore(::SimulationCore* BE6F4F94EC596E5D)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationCore*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_RESETTRUNKCORE_OFFSET))(this, BE6F4F94EC596E5D);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void ShakeTree(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSHAKETREE_SHAKETREE_OFFSET))(this, BE688BEEBC74A929);
	}
};
