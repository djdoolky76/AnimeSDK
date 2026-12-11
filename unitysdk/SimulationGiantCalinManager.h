#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class SimulationGiantCalin;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGIANTCALINMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0x8C9E640)
#define SIMULATIONGIANTCALINMANAGER_GETSPAWNPOSITIONS_OFFSET UNITYSDK_OFFSET(0x8C9E050)
#define SIMULATIONGIANTCALINMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8C9DF60)
#define SIMULATIONGIANTCALINMANAGER_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C9E950)
#define SIMULATIONGIANTCALINMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8C9E460)
#define SIMULATIONGIANTCALINMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x8C9EC10)
#define SIMULATIONGIANTCALINMANAGER_RESETLOOK_OFFSET UNITYSDK_OFFSET(0x8C9DCF0)
#define SIMULATIONGIANTCALINMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C9DBC0)
#define SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8C9E020)
#define SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0x8C9E030)
#define SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8C9E040)
#define SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x8C9E010)

inline static constexpr unsigned int SimulationGiantCalinManager_TypeDefinitionIndex = 20882;

class SimulationGiantCalinManager : public ::SimulationRoot
{
public:
	static ::SimulationGiantCalinManager** StaticGet_instance()
	{
		return (::SimulationGiantCalinManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationGiantCalinManager_TypeDefinitionIndex)->GetStaticField(0x6610, 2);
	}
	::System::Single brightnessMin; // 0x20
	::System::Single brightnessMax; // 0x24
	::System::Single brightnessDuration; // 0x28
	::System::Single dissolveDuration; // 0x2C
	::System::Single scaleMin; // 0x30
	::System::Single scaleMax; // 0x34
	::System::Single scaleDuration; // 0x38
	::System::Single pushDuration; // 0x3C
	::System::Single pushSpeed; // 0x40
	::System::Single gravityDuration; // 0x44
	::UnityEngine::Vector3 gravity; // 0x48
	::System::Single colectDurationMin; // 0x54
	::System::Single colectDurationMax; // 0x58
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* colectCurve; // 0x60
	::System::Single handleScale; // 0x68
	::System::Single rotateSpeed; // 0x6C
	::System::Single colectPositionDuration_min; // 0x70
	::System::Single colectPositionDuration_max; // 0x74
	::System::Single colectScaleDuration_min; // 0x78
	::System::Single colectScaleDuration_max; // 0x7C
	::UnityEngine::ParticleSystem* particle; // 0x80
	::UnityEngine::GameObject* spawnPrefab; // 0x88
	::UnityEngine::Transform* spawnPositionRoot; // 0x90
	::System::Collections::Generic::List_1<::SimulationGiantCalin*>* calins; // 0x98
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::SimulationGiantCalin*>* calinDict; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void ResetLook(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_RESETLOOK_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void GetSpawnPositions(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& F56CDCDA08F97A83, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*& F679D5D5CFD82FFC)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*&))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_GETSPAWNPOSITIONS_OFFSET))(BE688BEEBC74A929, F56CDCDA08F97A83, F679D5D5CFD82FFC);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void Add(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Transform* AB222E028179C029, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Transform*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_ADD_OFFSET))(BE688BEEBC74A929, AB222E028179C029, B3D271288425E9AB);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALINMANAGER_HANDLEUPDATE_OFFSET))(this);
	}
};
