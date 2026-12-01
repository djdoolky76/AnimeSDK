#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

class MonoEffectInstanceRenderer_RenderBatch;
class ParticleAnimationData;
class ParticlesData;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class NapGPUInstancedRenderer; }

#define MONOEFFECTINSTANCERENDERER_ADDCOLORVAL_OFFSET UNITYSDK_OFFSET(0x1ED182A0)
#define MONOEFFECTINSTANCERENDERER_ADDFLOATVAL_OFFSET UNITYSDK_OFFSET(0x1ED18180)
#define MONOEFFECTINSTANCERENDERER_ADDVEC4VAL_OFFSET UNITYSDK_OFFSET(0x1ED18210)
#define MONOEFFECTINSTANCERENDERER_APPLYBOUNDSTOALLBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED17ED0)
#define MONOEFFECTINSTANCERENDERER_CALCULATEFRAMEINDICES_OFFSET UNITYSDK_OFFSET(0x1ED17920)
#define MONOEFFECTINSTANCERENDERER_CLEARBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED177C0)
#define MONOEFFECTINSTANCERENDERER_CLEARVALMAP_OFFSET UNITYSDK_OFFSET(0x1ED18060)
#define MONOEFFECTINSTANCERENDERER_CREATEBATCHRENDERER_OFFSET UNITYSDK_OFFSET(0x1ED15860)
#define MONOEFFECTINSTANCERENDERER_DEACTIVATEALLBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED17320)
#define MONOEFFECTINSTANCERENDERER_DESTROYALLBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED17420)
#define MONOEFFECTINSTANCERENDERER_DESTROYBATCHOBJECT_OFFSET UNITYSDK_OFFSET(0x1ED15A40)
#define MONOEFFECTINSTANCERENDERER_ENSUREBATCHCAPACITY_OFFSET UNITYSDK_OFFSET(0x1ED15180)
#define MONOEFFECTINSTANCERENDERER_ENSUREBOUNDSUPTODATE_OFFSET UNITYSDK_OFFSET(0x1ED17860)
#define MONOEFFECTINSTANCERENDERER_GETRENDERBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED18020)
#define MONOEFFECTINSTANCERENDERER_GET_ANIMATIONDATA_OFFSET UNITYSDK_OFFSET(0x1ED16EC0)
#define MONOEFFECTINSTANCERENDERER_GET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0x1ED16AA0)
#define MONOEFFECTINSTANCERENDERER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1ED16B40)
#define MONOEFFECTINSTANCERENDERER_GET_PARTICLEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1ED16A90)
#define MONOEFFECTINSTANCERENDERER_GET_PARTICLEMESH_OFFSET UNITYSDK_OFFSET(0x1ED16A80)
#define MONOEFFECTINSTANCERENDERER_NEEDUPDATEMPB_OFFSET UNITYSDK_OFFSET(0x1ED16B00)
#define MONOEFFECTINSTANCERENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1ED173C0)
#define MONOEFFECTINSTANCERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED14ED0)
#define MONOEFFECTINSTANCERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1ED14D50)
#define MONOEFFECTINSTANCERENDERER_ONLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1ED15060)
#define MONOEFFECTINSTANCERENDERER_ONLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1ED150F0)
#define MONOEFFECTINSTANCERENDERER_ONREALDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED15000)
#define MONOEFFECTINSTANCERENDERER_ONREALENABLE_OFFSET UNITYSDK_OFFSET(0x1ED14E70)
#define MONOEFFECTINSTANCERENDERER_REBUILDRUNTIMEBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED156D0)
#define MONOEFFECTINSTANCERENDERER_RECALCULATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x1ED17A10)
#define MONOEFFECTINSTANCERENDERER_RECALCULATEMAXBATCHCOUNT_OFFSET UNITYSDK_OFFSET(0x1ED17D00)
#define MONOEFFECTINSTANCERENDERER_SETNEEDUPDATEMPB_OFFSET UNITYSDK_OFFSET(0x1ED16AB0)
#define MONOEFFECTINSTANCERENDERER_SYNCINSTANCERENDERERS_OFFSET UNITYSDK_OFFSET(0x1ED15330)
#define MONOEFFECTINSTANCERENDERER_UPDATEBATCHES_OFFSET UNITYSDK_OFFSET(0x1ED17510)
#define MONOEFFECTINSTANCERENDERER_UPDATEBATCHINSTANCEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1ED15EE0)
#define MONOEFFECTINSTANCERENDERER_UPDATEBATCHMATRICES_OFFSET UNITYSDK_OFFSET(0x1ED16430)
#define MONOEFFECTINSTANCERENDERER_UPDATESINGLEBATCH_OFFSET UNITYSDK_OFFSET(0x1ED15CB0)
#define MONOEFFECTINSTANCERENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1ED174C0)
#define MONOEFFECTINSTANCERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED18370)

inline static constexpr unsigned int MonoEffectInstanceRenderer_TypeDefinitionIndex = 27852;

class MonoEffectInstanceRenderer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean useInterpolation; // 0x18
	::System::Byte _padding0[0x7];
	::ParticleAnimationData* animationData; // 0x20
	::UnityEngine::Mesh* particleMesh; // 0x28
	::UnityEngine::Material* particleMaterial; // 0x30
	::System::Single currentFrame; // 0x38
	::System::Boolean needUpdateMpb; // 0x3C
	::System::Byte _padding1[0x3];
	::System::Collections::Generic::List_1<::UnityEngine::NapGPUInstancedRenderer*>* instanceRenderers; // 0x40
	::Il2CppArray<::System::Object*>* runtimeBatches; // 0x48
	::System::Boolean isRenderingActive; // 0x50
	::System::Byte _padding2[0x7];
	::ParticleAnimationData* batchTopologyCachedFor; // 0x58
	::ParticleAnimationData* boundsCachedFor; // 0x60
	::UnityEngine::Bounds instanceLocalBounds; // 0x68
	::System::Boolean boundsInitialized; // 0x80
	::System::Byte _padding3[0x3];
	::System::Int32 maxBatchCount; // 0x84
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* floatValMap; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector4>* vec4ValMap; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnLightweightActive()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONLIGHTWEIGHTACTIVE_OFFSET))(this);
	}

	::System::Void OnLightweightDeactive()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONLIGHTWEIGHTDEACTIVE_OFFSET))(this);
	}

	::System::Void EnsureBatchCapacity(::System::Int32 requiredCount, ::System::Int32 stableBatchCount)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ENSUREBATCHCAPACITY_OFFSET))(this, requiredCount, stableBatchCount);
	}

	::System::Void SyncInstanceRenderers(::System::Int32 requiredCount)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_SYNCINSTANCERENDERERS_OFFSET))(this, requiredCount);
	}

	::UnityEngine::NapGPUInstancedRenderer* CreateBatchRenderer(::System::Int32 index)
	{
		return ((::UnityEngine::NapGPUInstancedRenderer*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_CREATEBATCHRENDERER_OFFSET))(this, index);
	}

	::System::Void DestroyBatchObject(::UnityEngine::GameObject* go)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_DESTROYBATCHOBJECT_OFFSET))(this, go);
	}

	::System::Void RebuildRuntimeBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_REBUILDRUNTIMEBATCHES_OFFSET))(this);
	}

	::System::Void UpdateSingleBatch(::System::Int32 batchIndex, ::ParticlesData* g1, ::Il2CppArray<::ParticlesData*>* g2Groups, ::System::Single blend, ::UnityEngine::Matrix4x4 controllerMatrix)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::ParticlesData*, ::Il2CppArray<::ParticlesData*>*, ::System::Single, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_UPDATESINGLEBATCH_OFFSET))(this, batchIndex, g1, g2Groups, blend, controllerMatrix);
	}

	::System::Void UpdateBatchMatrices(::MonoEffectInstanceRenderer_RenderBatch* batch, ::ParticlesData* g1, ::Il2CppArray<::ParticlesData*>* g2Groups, ::System::Single blend, ::UnityEngine::Matrix4x4 controllerMatrix, ::System::Int32 particleCount)
	{
		return ((::System::Void(*)(::PVOID, ::MonoEffectInstanceRenderer_RenderBatch*, ::ParticlesData*, ::Il2CppArray<::ParticlesData*>*, ::System::Single, ::UnityEngine::Matrix4x4, ::System::Int32))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_UPDATEBATCHMATRICES_OFFSET))(this, batch, g1, g2Groups, blend, controllerMatrix, particleCount);
	}

	::System::Void UpdateBatchInstanceProperties(::MonoEffectInstanceRenderer_RenderBatch* batch, ::ParticlesData* g1, ::System::Int32 particleCount)
	{
		return ((::System::Void(*)(::PVOID, ::MonoEffectInstanceRenderer_RenderBatch*, ::ParticlesData*, ::System::Int32))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_UPDATEBATCHINSTANCEPROPERTIES_OFFSET))(this, batch, g1, particleCount);
	}

	::UnityEngine::Mesh* get_ParticleMesh()
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GET_PARTICLEMESH_OFFSET))(this);
	}

	::UnityEngine::Material* get_ParticleMaterial()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GET_PARTICLEMATERIAL_OFFSET))(this);
	}

	::System::Single get_CurrentFrame()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GET_CURRENTFRAME_OFFSET))(this);
	}

	::System::Void SetNeedUpdateMpb(::System::Boolean need)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_SETNEEDUPDATEMPB_OFFSET))(this, need);
	}

	::System::Boolean NeedUpdateMpb()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_NEEDUPDATEMPB_OFFSET))(this);
	}

	::System::Boolean get_IsValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GET_ISVALID_OFFSET))(this);
	}

	::ParticleAnimationData* get_AnimationData()
	{
		return ((::ParticleAnimationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GET_ANIMATIONDATA_OFFSET))(this);
	}

	::System::Void OnRealEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONREALENABLE_OFFSET))(this);
	}

	::System::Void OnRealDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONREALDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_UPDATE_OFFSET))(this);
	}

	::System::Void UpdateBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_UPDATEBATCHES_OFFSET))(this);
	}

	::System::Void ClearBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_CLEARBATCHES_OFFSET))(this);
	}

	::System::Void DeactivateAllBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_DEACTIVATEALLBATCHES_OFFSET))(this);
	}

	::System::Void DestroyAllBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_DESTROYALLBATCHES_OFFSET))(this);
	}

	::System::Void CalculateFrameIndices(::System::Int32& frame1Index, ::System::Int32& frame2Index, ::System::Single& blend)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_CALCULATEFRAMEINDICES_OFFSET))(this, frame1Index, frame2Index, blend);
	}

	::System::Void EnsureBoundsUpToDate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ENSUREBOUNDSUPTODATE_OFFSET))(this);
	}

	::System::Void RecalculateMaxBatchCount()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RECALCULATEMAXBATCHCOUNT_OFFSET))(this);
	}

	::System::Void RecalculateBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RECALCULATEBOUNDS_OFFSET))(this);
	}

	::System::Void ApplyBoundsToAllBatches()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_APPLYBOUNDSTOALLBATCHES_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* GetRenderBatches()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_GETRENDERBATCHES_OFFSET))(this);
	}

	::System::Void ClearValMap()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_CLEARVALMAP_OFFSET))(this);
	}

	::System::Void AddFloatVal(::System::String* propName, ::System::Single val)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ADDFLOATVAL_OFFSET))(this, propName, val);
	}

	::System::Void AddVec4Val(::System::String* propName, ::UnityEngine::Vector4 val)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ADDVEC4VAL_OFFSET))(this, propName, val);
	}

	::System::Void AddColorVal(::System::String* propName, ::UnityEngine::Color val)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_ADDCOLORVAL_OFFSET))(this, propName, val);
	}
};
