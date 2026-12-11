#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"
#include "unitysdk/miHoYo/HYG/ParticleExitMode.h"

namespace Ara { class AraTrail; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoEffectRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class TrailRenderer; }
namespace miHoYo::HYG { class SkinMeshBinder; }
namespace miHoYo::HYG { class VfxOffsetPoint; }
namespace miHoYo::HYG::Entities { class ParticleManualStart; }

#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYCOLLECTED_OFFSET UNITYSDK_OFFSET(0xA28CC80)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYCONTENTLOD_OFFSET UNITYSDK_OFFSET(0xA28D370)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYOFFSET_OFFSET UNITYSDK_OFFSET(0xA28B9C0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ARATRAILS_OFFSET UNITYSDK_OFFSET(0xA28CA30)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BAKEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xA28D440)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BAKEVALID_OFFSET UNITYSDK_OFFSET(0xA28CA60)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BINDOFFSETS_OFFSET UNITYSDK_OFFSET(0xA28B9A0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_DELAYFRAME_OFFSET UNITYSDK_OFFSET(0xA28D4D0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xA28C530)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ENABLELEAVEWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xA28C550)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ENABLEPOOL_OFFSET UNITYSDK_OFFSET(0xA28B9B0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_EXITMODE_OFFSET UNITYSDK_OFFSET(0xA28C310)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_HASCONFIGSOURCE_OFFSET UNITYSDK_OFFSET(0xA28D490)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_HASCONTENTLOD_OFFSET UNITYSDK_OFFSET(0xA28BDA0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_IGNOREEFFECTLOD_OFFSET UNITYSDK_OFFSET(0xA28D360)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xA28D480)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISPSVFX_OFFSET UNITYSDK_OFFSET(0xA28B590)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISSHAREDPARTICLE_OFFSET UNITYSDK_OFFSET(0xA28B840)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_KEEPWORLDSCALE_OFFSET UNITYSDK_OFFSET(0xA28C540)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_LEAVEWORLDSPACEBLOCKNUM_OFFSET UNITYSDK_OFFSET(0xA28CC70)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_LINERENDERERS_OFFSET UNITYSDK_OFFSET(0xA28C030)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MAINPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0xA28B600)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MANUALSTART_OFFSET UNITYSDK_OFFSET(0xA28C060)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MESHRENDERERS_OFFSET UNITYSDK_OFFSET(0xA28C320)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MUSTKEEP_OFFSET UNITYSDK_OFFSET(0xA28D460)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PARTICLESYSTEMS_OFFSET UNITYSDK_OFFSET(0xA28C9D0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PSORIGINALSPEEDS_OFFSET UNITYSDK_OFFSET(0xA28B960)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PSRENDERERS_OFFSET UNITYSDK_OFFSET(0xA28C500)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_RECYCLETIME_OFFSET UNITYSDK_OFFSET(0xA28D450)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ROOTPARTICLESYSTEMS_OFFSET UNITYSDK_OFFSET(0xA28B930)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_SELECTOR_OFFSET UNITYSDK_OFFSET(0xA28D4A0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_SKINMESHBINDERS_OFFSET UNITYSDK_OFFSET(0xA28B620)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_TRAILRENDERERS_OFFSET UNITYSDK_OFFSET(0xA28CA00)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_UNBINDROT_OFFSET UNITYSDK_OFFSET(0xA28D470)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_LEAVEREALVFXINWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xA28B850)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA28B630)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_RECORDREGISTEREDEFFECTRENDERER_OFFSET UNITYSDK_OFFSET(0xA28BDC0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_RESTORECONTENTLOD_OFFSET UNITYSDK_OFFSET(0xA28C070)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_SETCONTENTLODRENDERERSOFF_OFFSET UNITYSDK_OFFSET(0xA28C150)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_SETRENDERERSENABLED_OFFSET UNITYSDK_OFFSET(0xA28C350)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_STOP_OFFSET UNITYSDK_OFFSET(0xA28C560)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE_UNREGISTEREFFECTRENDERERS_OFFSET UNITYSDK_OFFSET(0xA28B6D0)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA28BF70)
#define MIHOYO_HYG_PARTICLEVFXBAKECACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xA28CA70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleVfxBakeCache_TypeDefinitionIndex = 24374;

	class ParticleVfxBakeCache : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::Ara::AraTrail*>** StaticGet_EmptyAraTrails()
		{
			return (::Il2CppArray<::Ara::AraTrail*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA098, 2);
		}
		static ::Il2CppArray<::UnityEngine::MeshRenderer*>** StaticGet_EmptyMeshRenderers()
		{
			return (::Il2CppArray<::UnityEngine::MeshRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0A0, 2);
		}
		static ::Il2CppArray<::UnityEngine::GameObject*>** StaticGet_EmptyGameObjects()
		{
			return (::Il2CppArray<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0A8, 2);
		}
		static ::Il2CppArray<::UnityEngine::TrailRenderer*>** StaticGet_EmptyTrails()
		{
			return (::Il2CppArray<::UnityEngine::TrailRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0B0, 2);
		}
		static ::Il2CppArray<::UnityEngine::LineRenderer*>** StaticGet_EmptyLines()
		{
			return (::Il2CppArray<::UnityEngine::LineRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0B8, 2);
		}
		static ::Il2CppArray<::UnityEngine::ParticleSystem*>** StaticGet_EmptyPs()
		{
			return (::Il2CppArray<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0C0, 2);
		}
		static ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>** StaticGet_EmptyPsRenderers()
		{
			return (::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0C8, 2);
		}
		static ::Il2CppArray<::UnityEngine::Renderer*>** StaticGet_EmptyRenderers()
		{
			return (::Il2CppArray<::UnityEngine::Renderer*>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0D0, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_EmptyFloats()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0D8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_EmptyBytes()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(ParticleVfxBakeCache_TypeDefinitionIndex)->GetStaticField(0xA0E0, 2);
		}
		// static const ::System::Int32 ContentLodCount = 0x4; // 0x0
		::System::Boolean mustKeep; // 0x20
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::ParticleSystem*>* particleSystems; // 0x28
		::Il2CppArray<::System::Single>* psOriginalSpeeds; // 0x30
		::Il2CppArray<::UnityEngine::ParticleSystem*>* rootParticleSystems; // 0x38
		::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* psRenderers; // 0x40
		::Il2CppArray<::UnityEngine::MeshRenderer*>* meshRenderers; // 0x48
		::Il2CppArray<::UnityEngine::TrailRenderer*>* trailRenderers; // 0x50
		::Il2CppArray<::UnityEngine::LineRenderer*>* lineRenderers; // 0x58
		::Il2CppArray<::Ara::AraTrail*>* araTrails; // 0x60
		::miHoYo::HYG::Entities::ParticleManualStart* manualStart; // 0x68
		::System::Boolean isLoop; // 0x70
		::System::Byte _padding1[0x3];
		::System::Single duration; // 0x74
		::System::Boolean bakeValid; // 0x78
		::System::Byte _padding2[0x7];
		::System::String* bakeFingerprint; // 0x80
		::miHoYo::HYG::ParticleExitMode exitMode; // 0x88
		::System::Boolean enablePool; // 0x8C
		::System::Byte _padding3[0x3];
		::System::Single recycleTime; // 0x90
		::System::Int32 delayFrame; // 0x94
		::System::Boolean unBindRot; // 0x98
		::System::Boolean keepWorldScale; // 0x99
		::System::Boolean enableLeaveWorldSpace; // 0x9A
		::System::Byte _padding4[0x1];
		::System::Int32 leaveWorldSpaceBlockNum; // 0x9C
		::System::Boolean isSharedParticle; // 0xA0
		::System::Boolean ignoreEffectLod; // 0xA1
		::System::Boolean hasConfigSource; // 0xA2
		::System::Byte _padding5[0x5];
		::miHoYo::HYG::Entities::BindingPointSelector selector; // 0xA8
		::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* skinMeshBinders; // 0xE0
		::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* bindOffsets; // 0xE8
		::Il2CppArray<::UnityEngine::GameObject*>* contentLodNodes; // 0xF0
		::Il2CppArray<::UnityEngine::Renderer*>* contentLodRenderers; // 0xF8
		::Il2CppArray<::System::Byte>* contentLodRendererLevels; // 0x100
		::System::Int32 _contentLodLevel; // 0x108
		::System::Int32 vfxDelayTimerHandle; // 0x10C
		::System::Collections::Generic::List_1<::UnityEngine::MiHoYoEffectRenderer*>* _registeredEffectRenderers; // 0x110

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPsVFX()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISPSVFX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* get_SkinMeshBinders()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_SKINMESHBINDERS_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean get_IsSharedParticle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISSHAREDPARTICLE_OFFSET))(this);
		}

		::System::Void LeaveRealVfxInWorldSpace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_LEAVEREALVFXINWORLDSPACE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::ParticleSystem*>* get_RootParticleSystems()
		{
			return ((::Il2CppArray<::UnityEngine::ParticleSystem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ROOTPARTICLESYSTEMS_OFFSET))(this);
		}

		::Il2CppArray<::System::Single>* get_PsOriginalSpeeds()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PSORIGINALSPEEDS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* get_BindOffsets()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BINDOFFSETS_OFFSET))(this);
		}

		::System::Boolean get_EnablePool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ENABLEPOOL_OFFSET))(this);
		}

		::System::Void ApplyOffset(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYOFFSET_OFFSET))(this, A798D77589A1327C);
		}

		::System::Boolean get_HasContentLod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_HASCONTENTLOD_OFFSET))(this);
		}

		::System::Void RecordRegisteredEffectRenderer(::UnityEngine::MiHoYoEffectRenderer* B3752250CD1D80A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoEffectRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_RECORDREGISTEREDEFFECTRENDERER_OFFSET))(this, B3752250CD1D80A9);
		}

		::Il2CppArray<::UnityEngine::LineRenderer*>* get_LineRenderers()
		{
			return ((::Il2CppArray<::UnityEngine::LineRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_LINERENDERERS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::ParticleManualStart* get_ManualStart()
		{
			return ((::miHoYo::HYG::Entities::ParticleManualStart*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MANUALSTART_OFFSET))(this);
		}

		::System::Void RestoreContentLod()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_RESTORECONTENTLOD_OFFSET))(this);
		}

		::miHoYo::HYG::ParticleExitMode get_ExitMode()
		{
			return ((::miHoYo::HYG::ParticleExitMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_EXITMODE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::MeshRenderer*>* get_MeshRenderers()
		{
			return ((::Il2CppArray<::UnityEngine::MeshRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MESHRENDERERS_OFFSET))(this);
		}

		::System::Void SetRenderersEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_SETRENDERERSENABLED_OFFSET))(this, A22745965382A559);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_DURATION_OFFSET))(this);
		}

		::System::Boolean get_KeepWorldScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_KEEPWORLDSCALE_OFFSET))(this);
		}

		::System::Boolean get_EnableLeaveWorldSpace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ENABLELEAVEWORLDSPACE_OFFSET))(this);
		}

		::System::Void SetContentLodRenderersOff(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_SETCONTENTLODRENDERERSOFF_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_STOP_OFFSET))(this);
		}

		::System::Boolean get_BakeValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BAKEVALID_OFFSET))(this);
		}

		::System::Int32 get_LeaveWorldSpaceBlockNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_LEAVEWORLDSPACEBLOCKNUM_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* get_PsRenderers()
		{
			return ((::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PSRENDERERS_OFFSET))(this);
		}

		::UnityEngine::ParticleSystem* get_MainParticleSystem()
		{
			return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MAINPARTICLESYSTEM_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::TrailRenderer*>* get_TrailRenderers()
		{
			return ((::Il2CppArray<::UnityEngine::TrailRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_TRAILRENDERERS_OFFSET))(this);
		}

		::System::Void ApplyCollected(::Il2CppArray<::UnityEngine::ParticleSystem*>* BBD6562429A7E0E3, ::Il2CppArray<::System::Single>* FEF15F45398E60E9, ::Il2CppArray<::UnityEngine::ParticleSystem*>* F885F813F572C41B, ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* AE4AF19794BB2854, ::Il2CppArray<::UnityEngine::MeshRenderer*>* ED2885A20BE50360, ::Il2CppArray<::UnityEngine::TrailRenderer*>* BB0803C43311005F, ::Il2CppArray<::UnityEngine::LineRenderer*>* F2B2C6C2901C1C56, ::Il2CppArray<::Ara::AraTrail*>* E8153486C9A7C2A8, ::miHoYo::HYG::Entities::ParticleManualStart* E02BF9F8FD64D799, ::System::Boolean E45B33FB7014F6D1, ::System::Single BA05C3196D1C2BC4, ::miHoYo::HYG::ParticleExitMode FE6959990733856E, ::System::Boolean E04FC1DC527F53EA, ::System::Single EB50D23B66B46B58, ::System::Int32 F9EA192BAE559F82, ::System::Boolean AFEE2187BB349ED3, ::System::Boolean B5B6C84422661F19, ::System::Boolean A93D1CAC74DE97F3, ::System::Int32 EC127C40D92254A0, ::System::Boolean A7D9BEBF30416AEA, ::System::Boolean AE600E826BF6FD11, ::System::Boolean A835252270842FFB, ::System::Boolean AE08BA67AEDB5682, ::miHoYo::HYG::Entities::BindingPointSelector A4E7A45F4D7C69C5, ::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>* BFCC94C3098AFA47, ::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>* EC57B7D57F6D2B17, ::Il2CppArray<::UnityEngine::GameObject*>* AAE0178CE20B61C5, ::Il2CppArray<::UnityEngine::Renderer*>* BAEEEC5B0F3205A6, ::Il2CppArray<::System::Byte>* EC1075C2BA51D64F, ::System::String* E297C492C05214F4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::ParticleSystem*>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::UnityEngine::ParticleSystem*>*, ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>*, ::Il2CppArray<::UnityEngine::MeshRenderer*>*, ::Il2CppArray<::UnityEngine::TrailRenderer*>*, ::Il2CppArray<::UnityEngine::LineRenderer*>*, ::Il2CppArray<::Ara::AraTrail*>*, ::miHoYo::HYG::Entities::ParticleManualStart*, ::System::Boolean, ::System::Single, ::miHoYo::HYG::ParticleExitMode, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::miHoYo::HYG::Entities::BindingPointSelector, ::System::Collections::Generic::List_1<::miHoYo::HYG::SkinMeshBinder*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::VfxOffsetPoint*>*, ::Il2CppArray<::UnityEngine::GameObject*>*, ::Il2CppArray<::UnityEngine::Renderer*>*, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYCOLLECTED_OFFSET))(this, BBD6562429A7E0E3, FEF15F45398E60E9, F885F813F572C41B, AE4AF19794BB2854, ED2885A20BE50360, BB0803C43311005F, F2B2C6C2901C1C56, E8153486C9A7C2A8, E02BF9F8FD64D799, E45B33FB7014F6D1, BA05C3196D1C2BC4, FE6959990733856E, E04FC1DC527F53EA, EB50D23B66B46B58, F9EA192BAE559F82, AFEE2187BB349ED3, B5B6C84422661F19, A93D1CAC74DE97F3, EC127C40D92254A0, A7D9BEBF30416AEA, AE600E826BF6FD11, A835252270842FFB, AE08BA67AEDB5682, A4E7A45F4D7C69C5, BFCC94C3098AFA47, EC57B7D57F6D2B17, AAE0178CE20B61C5, BAEEEC5B0F3205A6, EC1075C2BA51D64F, E297C492C05214F4);
		}

		::Il2CppArray<::Ara::AraTrail*>* get_AraTrails()
		{
			return ((::Il2CppArray<::Ara::AraTrail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ARATRAILS_OFFSET))(this);
		}

		::System::Boolean get_IgnoreEffectLod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_IGNOREEFFECTLOD_OFFSET))(this);
		}

		::System::Void ApplyContentLod(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_APPLYCONTENTLOD_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::String* get_BakeFingerprint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_BAKEFINGERPRINT_OFFSET))(this);
		}

		::System::Single get_RecycleTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_RECYCLETIME_OFFSET))(this);
		}

		::System::Boolean get_MustKeep()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_MUSTKEEP_OFFSET))(this);
		}

		::System::Boolean get_UnBindRot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_UNBINDROT_OFFSET))(this);
		}

		::System::Boolean get_IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_ISLOOP_OFFSET))(this);
		}

		::System::Boolean get_HasConfigSource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_HASCONFIGSOURCE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::ParticleSystem*>* get_ParticleSystems()
		{
			return ((::Il2CppArray<::UnityEngine::ParticleSystem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_PARTICLESYSTEMS_OFFSET))(this);
		}

		::System::Void UnregisterEffectRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_UNREGISTEREFFECTRENDERERS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::BindingPointSelector get_Selector()
		{
			return ((::miHoYo::HYG::Entities::BindingPointSelector(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_SELECTOR_OFFSET))(this);
		}

		::System::Int32 get_DelayFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLEVFXBAKECACHE_GET_DELAYFRAME_OFFSET))(this);
		}
	};
}
