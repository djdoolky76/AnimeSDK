#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MiHoYoEffectRenderer_LodDistanceMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EffectRendererTest_EffectRendererEntry;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define EFFECTRENDERERTEST_ADDEFFECTRENDERERSOF_OFFSET UNITYSDK_OFFSET(0xC1A5170)
#define EFFECTRENDERERTEST_ADDEFFECTRENDERER_1_OFFSET UNITYSDK_OFFSET(0xC1A4FB0)
#define EFFECTRENDERERTEST_ADDEFFECTRENDERER_OFFSET UNITYSDK_OFFSET(0xC1A4F00)
#define EFFECTRENDERERTEST_APPLYLODSETTINGS_OFFSET UNITYSDK_OFFSET(0xC1A3360)
#define EFFECTRENDERERTEST_CLEARSPAWNEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xC1A5700)
#define EFFECTRENDERERTEST_DESTROYSPAWNEDOBJECT_OFFSET UNITYSDK_OFFSET(0xC1A4910)
#define EFFECTRENDERERTEST_GETORCREATESPAWNROOT_OFFSET UNITYSDK_OFFSET(0xC1A3F40)
#define EFFECTRENDERERTEST_GETPRIMITIVEDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0xC1A40D0)
#define EFFECTRENDERERTEST_INDEXOFRENDERER_OFFSET UNITYSDK_OFFSET(0xC1A3470)
#define EFFECTRENDERERTEST_ISSPAWNEDRENDERER_OFFSET UNITYSDK_OFFSET(0xC1A4700)
#define EFFECTRENDERERTEST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC1A3670)
#define EFFECTRENDERERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC1A4CA0)
#define EFFECTRENDERERTEST_RANDOMHORIZONTALDIRECTION_OFFSET UNITYSDK_OFFSET(0xC1A28C0)
#define EFFECTRENDERERTEST_RANDOMPOSITION_OFFSET UNITYSDK_OFFSET(0xC1A2720)
#define EFFECTRENDERERTEST_REGISTERENTRY_OFFSET UNITYSDK_OFFSET(0xC1A3130)
#define EFFECTRENDERERTEST_REMOVEDESTROYEDENTRIES_OFFSET UNITYSDK_OFFSET(0xC1A3890)
#define EFFECTRENDERERTEST_REMOVEEFFECTRENDERERAT_OFFSET UNITYSDK_OFFSET(0xC1A2CB0)
#define EFFECTRENDERERTEST_RESYNCREGISTRATION_OFFSET UNITYSDK_OFFSET(0xC1A4A60)
#define EFFECTRENDERERTEST_SPAWNCUBERENDERER_OFFSET UNITYSDK_OFFSET(0xC1A44E0)
#define EFFECTRENDERERTEST_SPAWNLINERENDERER_OFFSET UNITYSDK_OFFSET(0xC1A4210)
#define EFFECTRENDERERTEST_SPAWNRENDERERS_OFFSET UNITYSDK_OFFSET(0xC1A3C40)
#define EFFECTRENDERERTEST_SPAWNTRAILRENDERER_OFFSET UNITYSDK_OFFSET(0xC1A2340)
#define EFFECTRENDERERTEST_TRYADDENTRY_OFFSET UNITYSDK_OFFSET(0xC1A29F0)
#define EFFECTRENDERERTEST_UNREGISTERENTRY_OFFSET UNITYSDK_OFFSET(0xC1A3060)
#define EFFECTRENDERERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xC1A4870)
#define EFFECTRENDERERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A4DD0)

inline static constexpr unsigned int EffectRendererTest_TypeDefinitionIndex = 11840;

class EffectRendererTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* effectRenderers; // 0x20
	::System::Int32 lineRendererCount; // 0x28
	::System::Int32 meshRendererCount; // 0x2C
	::System::Int32 trailRendererCount; // 0x30
	::UnityEngine::Vector3 randomAreaMin; // 0x34
	::UnityEngine::Vector3 randomAreaMax; // 0x40
	::System::Single spawnLodDistance; // 0x4C
	::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode spawnLodDistanceMode; // 0x50
	::System::Single trailTime; // 0x54
	::System::Single trailMoveRadius; // 0x58
	::System::Single trailMoveSpeed; // 0x5C
	::UnityEngine::GameObject* _spawnRoot; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST__CTOR_OFFSET))(this);
	}

	::System::Void SpawnTrailRenderer(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_SPAWNTRAILRENDERER_OFFSET))(this, BC540AF61DCC47B7, B81365029BF3C26C, A49D34EC4D431153);
	}

	::System::Void RemoveEffectRendererAt(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_REMOVEEFFECTRENDERERAT_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean RegisterEntry(::EffectRendererTest_EffectRendererEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::EffectRendererTest_EffectRendererEntry*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_REGISTERENTRY_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Int32 IndexOfRenderer(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_INDEXOFRENDERER_OFFSET))(this, B139C40FA156547E);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ONDISABLE_OFFSET))(this);
	}

	::System::Void ApplyLodSettings(::EffectRendererTest_EffectRendererEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Void(*)(::PVOID, ::EffectRendererTest_EffectRendererEntry*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_APPLYLODSETTINGS_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Boolean TryAddEntry(::UnityEngine::Renderer* B139C40FA156547E, ::System::Single E9B7D1A2D8776E76, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode FB585E9356EC7E34)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Single, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_TRYADDENTRY_OFFSET))(this, B139C40FA156547E, E9B7D1A2D8776E76, FB585E9356EC7E34);
	}

	::System::Void RemoveDestroyedEntries()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_REMOVEDESTROYEDENTRIES_OFFSET))(this);
	}

	::System::Void SpawnRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_SPAWNRENDERERS_OFFSET))(this);
	}

	::System::Boolean IsSpawnedRenderer(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ISSPAWNEDRENDERER_OFFSET))(this, B139C40FA156547E);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_UPDATE_OFFSET))(this);
	}

	::System::Void SpawnCubeRenderer(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_SPAWNCUBERENDERER_OFFSET))(this, BC540AF61DCC47B7, A49D34EC4D431153);
	}

	static ::System::Void DestroySpawnedObject(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_DESTROYSPAWNEDOBJECT_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void UnregisterEntry(::EffectRendererTest_EffectRendererEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Void(*)(::PVOID, ::EffectRendererTest_EffectRendererEntry*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_UNREGISTERENTRY_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Void ResyncRegistration()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_RESYNCREGISTRATION_OFFSET))(this);
	}

	::UnityEngine::Vector3 RandomPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_RANDOMPOSITION_OFFSET))(this);
	}

	::UnityEngine::Vector3 RandomHorizontalDirection()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_RANDOMHORIZONTALDIRECTION_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ONENABLE_OFFSET))(this);
	}

	::UnityEngine::Transform* GetOrCreateSpawnRoot()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_GETORCREATESPAWNROOT_OFFSET))(this);
	}

	::System::Void SpawnLineRenderer(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_SPAWNLINERENDERER_OFFSET))(this, BC540AF61DCC47B7, B81365029BF3C26C, A49D34EC4D431153);
	}

	::System::Boolean AddEffectRenderer(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ADDEFFECTRENDERER_OFFSET))(this, B139C40FA156547E);
	}

	::System::Int32 AddEffectRenderersOf(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ADDEFFECTRENDERERSOF_OFFSET))(this, BC540AF61DCC47B7);
	}

	::System::Boolean AddEffectRenderer_1(::UnityEngine::Renderer* B139C40FA156547E, ::System::Single E9B7D1A2D8776E76)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_ADDEFFECTRENDERER_1_OFFSET))(this, B139C40FA156547E, E9B7D1A2D8776E76);
	}

	::System::Void ClearSpawnedRenderers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_CLEARSPAWNEDRENDERERS_OFFSET))(this);
	}

	::UnityEngine::Material* GetPrimitiveDefaultMaterial()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_GETPRIMITIVEDEFAULTMATERIAL_OFFSET))(this);
	}
};
