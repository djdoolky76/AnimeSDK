#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometryGraphExecutionMode.h"
#include "unitysdk/GeometryNode/GeometryGraphPlayer_PoolMode.h"
#include "unitysdk/GeometryNode/GeometryInstancePropertyBinding.h"
#include "unitysdk/GeometryNode/ParamOverride.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace GeometryNode { class EvalContext; }
namespace GeometryNode { class GeometryCPUInstancedBackend; }
namespace GeometryNode { class GeometryData; }
namespace GeometryNode { class GeometryGPUInstancedBackend; }
namespace GeometryNode { class GeometryGraph; }
namespace GeometryNode { class GeometryGraphGPUProgram; }
namespace GeometryNode { class GeometrySceneInstanceState; }
namespace GeometryNode { class GraphEvaluator; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_APPLYDYNAMICGITOEXTERNAL_OFFSET UNITYSDK_OFFSET(0x1E877DD0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_APPLYDYNAMICGI_OFFSET UNITYSDK_OFFSET(0x1E8734E0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_BUILDOVERRIDEMAP_OFFSET UNITYSDK_OFFSET(0x1E86EDB0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CAPTURESCENEPOSES_OFFSET UNITYSDK_OFFSET(0x1E8730A0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CLEARINSTANCES_OFFSET UNITYSDK_OFFSET(0x1E877F80)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CLEARPOOL_OFFSET UNITYSDK_OFFSET(0x1E86DAC0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTCURRENTSCENEPOSETARGETS_OFFSET UNITYSDK_OFFSET(0x1E871220)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTSCENEPOSETARGETS_OFFSET UNITYSDK_OFFSET(0x1E870EB0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTSCENETARGETS_OFFSET UNITYSDK_OFFSET(0x1E870810)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COMPUTEEXTERNALSIG_OFFSET UNITYSDK_OFFSET(0x1E876220)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COMPUTEMULTISIG_OFFSET UNITYSDK_OFFSET(0x1E876B20)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CREATEBAKESOURCESPACE_OFFSET UNITYSDK_OFFSET(0x1E876DE0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CREATEBAKESPACELINK_OFFSET UNITYSDK_OFFSET(0x1E876C30)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_DESTROYCHILD_OFFSET UNITYSDK_OFFSET(0x1E86FA50)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ENSURECONTAINER_OFFSET UNITYSDK_OFFSET(0x1E8763D0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_EVALUATEAT_OFFSET UNITYSDK_OFFSET(0x1E870680)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GET_BAKELOOPPERIOD_OFFSET UNITYSDK_OFFSET(0x1E873210)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GET_SCENEINSTANCES_OFFSET UNITYSDK_OFFSET(0x1E86CCC0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GROWTO_OFFSET UNITYSDK_OFFSET(0x1E876840)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_MARKSCENEPOSESCHANGED_OFFSET UNITYSDK_OFFSET(0x1E86CE00)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E86D7C0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1E86D2C0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1E878030)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1E878290)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1E86CF90)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1E86D850)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_PREPAREGAMEOBJECTRENDERERS_OFFSET UNITYSDK_OFFSET(0x1E873220)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_PREPARESCENEWRITES_OFFSET UNITYSDK_OFFSET(0x1E873120)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REBUILDIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E86D010)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REFRESHRENDERING_OFFSET UNITYSDK_OFFSET(0x1E86DA10)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1E86CE10)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RELEASEBACKEND_OFFSET UNITYSDK_OFFSET(0x1E86D440)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESOLVEMODE_OFFSET UNITYSDK_OFFSET(0x1E874860)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTOREDRIVENSCENEPOSES_OFFSET UNITYSDK_OFFSET(0x1E86D4D0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTORESCENEPOSES_OFFSET UNITYSDK_OFFSET(0x1E873080)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTOREUNBOUNDSCENEPOSES_OFFSET UNITYSDK_OFFSET(0x1E871AD0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCASSETPOOL_OFFSET UNITYSDK_OFFSET(0x1E873870)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCINSTANCEPOOL_OFFSET UNITYSDK_OFFSET(0x1E86FCD0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCMULTIPOOL_OFFSET UNITYSDK_OFFSET(0x1E875180)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCSINGLEPOOL_OFFSET UNITYSDK_OFFSET(0x1E875C50)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E86EF80)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TICK_OFFSET UNITYSDK_OFFSET(0x1E86D8B0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TRIMTO_OFFSET UNITYSDK_OFFSET(0x1E876090)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TRYAPPLYSCENEPOSES_OFFSET UNITYSDK_OFFSET(0x1E871E00)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E86CF00)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UPDATEBAKESOURCESPACES_OFFSET UNITYSDK_OFFSET(0x1E877200)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E86D860)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_WRAP_OFFSET UNITYSDK_OFFSET(0x1E876C00)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER_WRITEEXTERNALINSTANCES_OFFSET UNITYSDK_OFFSET(0x1E8749D0)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E878970)
#define GEOMETRYNODE_GEOMETRYGRAPHPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E878440)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraphPlayer_TypeDefinitionIndex = 100027;

	class GeometryGraphPlayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action_1<::UnityEngine::GameObject*>** StaticGet_EditorMarkDynamicGI()
		{
			return (::System::Action_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(GeometryGraphPlayer_TypeDefinitionIndex)->GetStaticField(0x56700);
		}
		static ::System::Collections::Generic::List_1<::GeometryNode::GeometryGraphPlayer*>** StaticGet_s_players()
		{
			return (::System::Collections::Generic::List_1<::GeometryNode::GeometryGraphPlayer*>**)Il2CppClass::FromTypeDefinitionIndex(GeometryGraphPlayer_TypeDefinitionIndex)->GetStaticField(0x56708);
		}
		::GeometryNode::GeometryGraph* graph; // 0x18
		::Il2CppArray<::UnityEngine::Material*>* _instancingBuildMaterials; // 0x20
		::GeometryNode::GeometryGraphExecutionMode executionMode; // 0x28
		::System::Int32 gpuCapacity; // 0x2C
		::UnityEngine::Bounds gpuMotionBounds; // 0x30
		::System::Collections::Generic::List_1<::GeometryNode::GeometryInstancePropertyBinding>* instanceProperties; // 0x48
		::System::String* renderingDiagnostic; // 0x50
		::System::Boolean previewInEditor; // 0x58
		::System::Byte _padding0[0x3];
		::System::Single gizmoPointSize; // 0x5C
		::System::Boolean forceDynamicGI; // 0x60
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::GeometryNode::ParamOverride>* overrides; // 0x68
		::GeometryNode::GeometrySceneInstanceState* _sceneInstances; // 0x70
		::GeometryNode::EvalContext* _ctx; // 0x78
		::System::Boolean _forceEvaluation; // 0x80
		::System::Boolean _failed; // 0x81
		::System::Byte _padding2[0x6];
		::GeometryNode::GeometrySceneInstanceState* _activeSceneInstances; // 0x88
		::System::Int32 _activeScenePoseRevision; // 0x90
		::System::Byte _padding3[0x4];
		::GeometryNode::GraphEvaluator* _evaluator; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::ParamOverride>* _overrideMap; // 0xA0
		::System::Collections::Generic::HashSet_1<::UnityEngine::Transform*>* _drivenSceneTargets; // 0xA8
		::System::Collections::Generic::HashSet_1<::UnityEngine::Transform*>* _nextSceneTargets; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _scenePoseTargets; // 0xB8
		::System::Collections::Generic::HashSet_1<::UnityEngine::Transform*>* _scenePoseTargetSet; // 0xC0
		::GeometryNode::GeometryGraph* _builtGraph; // 0xC8
		::UnityEngine::Transform* _container; // 0xD0
		::UnityEngine::GameObject* _pooledPrefab; // 0xD8
		::System::Int32 _multiSig; // 0xE0
		::GeometryNode::GeometryGraphPlayer_PoolMode _poolMode; // 0xE4
		::System::Single _time; // 0xE8
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _rendererBuf; // 0xF0
		::System::Int32 _extGISig; // 0xF8
		::GeometryNode::GeometryGraphExecutionMode _activeMode; // 0xFC
		::System::Boolean _activeForceDynamicGI; // 0x100
		::System::Byte _padding5[0x7];
		::GeometryNode::GeometryCPUInstancedBackend* _cpuInstanced; // 0x108
		::GeometryNode::GeometryGPUInstancedBackend* _gpuInstanced; // 0x110
		::System::Boolean _gameObjectRenderersDirty; // 0x118
		::System::Byte _padding6[0x3];
		::System::Int32 _activeGPUCapacity; // 0x11C
		::GeometryNode::GeometryGraphGPUProgram* _activeGPUProgram; // 0x120
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _assetTargets; // 0x128
		::System::Collections::Generic::List_1<::System::Object*>* _bakeSpaceLinks; // 0x130
		::System::Boolean temporaryBakeContext; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER__CCTOR_OFFSET))();
		}

		::GeometryNode::GeometrySceneInstanceState* get_SceneInstances()
		{
			return ((::GeometryNode::GeometrySceneInstanceState*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GET_SCENEINSTANCES_OFFSET))(this);
		}

		::System::Void MarkScenePosesChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_MARKSCENEPOSESCHANGED_OFFSET))(this);
		}

		static ::System::Void Register(::GeometryNode::GeometryGraphPlayer* p)
		{
			return ((::System::Void(*)(::GeometryNode::GeometryGraphPlayer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REGISTER_OFFSET))(p);
		}

		static ::System::Void Unregister(::GeometryNode::GeometryGraphPlayer* p)
		{
			return ((::System::Void(*)(::GeometryNode::GeometryGraphPlayer*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UNREGISTER_OFFSET))(p);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void ReleaseBackend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RELEASEBACKEND_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UPDATE_OFFSET))(this);
		}

		::System::Void RefreshRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REFRESHRENDERING_OFFSET))(this);
		}

		::System::Void RebuildIfNeeded(::System::Boolean force)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_REBUILDIFNEEDED_OFFSET))(this, force);
		}

		::System::Void BuildOverrideMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_BUILDOVERRIDEMAP_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TICK_OFFSET))(this);
		}

		::System::Void TickInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void EvaluateAt(::System::Single time)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_EVALUATEAT_OFFSET))(this, time);
		}

		::System::Void RestoreDrivenScenePoses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTOREDRIVENSCENEPOSES_OFFSET))(this);
		}

		static ::System::Void CollectSceneTargets(::GeometryNode::GeometryData* data, ::System::Collections::Generic::ICollection_1<::UnityEngine::Transform*>* targets)
		{
			return ((::System::Void(*)(::GeometryNode::GeometryData*, ::System::Collections::Generic::ICollection_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTSCENETARGETS_OFFSET))(data, targets);
		}

		::System::Void CollectScenePoseTargets(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* targets, ::System::Boolean includeDriven)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTSCENEPOSETARGETS_OFFSET))(this, targets, includeDriven);
		}

		::System::Void CollectCurrentScenePoseTargets(::System::Collections::Generic::HashSet_1<::UnityEngine::Transform*>* targets)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COLLECTCURRENTSCENEPOSETARGETS_OFFSET))(this, targets);
		}

		::System::Void RestoreUnboundScenePoses(::System::Collections::Generic::ICollection_1<::UnityEngine::Transform*>* currentTargets)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTOREUNBOUNDSCENEPOSES_OFFSET))(this, currentTargets);
		}

		::System::Boolean TryApplyScenePoses(::System::Boolean capture, ::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::Transform*>*>* beforeApply, ::System::String*& diagnostic)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::Transform*>*>*, ::System::String*&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TRYAPPLYSCENEPOSES_OFFSET))(this, capture, beforeApply, diagnostic);
		}

		::System::Void RestoreScenePoses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESTORESCENEPOSES_OFFSET))(this);
		}

		::System::Void CaptureScenePoses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CAPTURESCENEPOSES_OFFSET))(this);
		}

		::System::Void PrepareSceneWrites(::GeometryNode::GeometryData* data)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_PREPARESCENEWRITES_OFFSET))(this, data);
		}

		::System::Single get_BakeLoopPeriod()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GET_BAKELOOPPERIOD_OFFSET))(this);
		}

		::System::Void PrepareGameObjectRenderers(::UnityEngine::GameObject* instance, ::UnityEngine::GameObject* source)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_PREPAREGAMEOBJECTRENDERERS_OFFSET))(this, instance, source);
		}

		::System::Void SyncInstancePool(::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCINSTANCEPOOL_OFFSET))(this, g);
		}

		static ::GeometryNode::GeometryGraphPlayer_PoolMode ResolveMode(::GeometryNode::GeometryData* g)
		{
			return ((::GeometryNode::GeometryGraphPlayer_PoolMode(*)(::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_RESOLVEMODE_OFFSET))(g);
		}

		::System::Void WriteExternalInstances(::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_WRITEEXTERNALINSTANCES_OFFSET))(this, g);
		}

		::System::Void SyncSinglePool(::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCSINGLEPOOL_OFFSET))(this, g);
		}

		::System::Void SyncMultiPool(::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCMULTIPOOL_OFFSET))(this, g);
		}

		static ::System::Int32 Wrap(::System::Int32 v, ::System::Int32 len)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_WRAP_OFFSET))(v, len);
		}

		::UnityEngine::Transform* CreateBakeSpaceLink(::UnityEngine::Transform* parent, ::UnityEngine::Transform* source, ::System::Boolean inverseScale, ::System::Boolean inversePose)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CREATEBAKESPACELINK_OFFSET))(this, parent, source, inverseScale, inversePose);
		}

		::UnityEngine::Transform* CreateBakeSourceSpace(::UnityEngine::Transform* sourceParent, ::System::Int32 instance)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CREATEBAKESOURCESPACE_OFFSET))(this, sourceParent, instance);
		}

		::System::Void UpdateBakeSourceSpaces()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_UPDATEBAKESOURCESPACES_OFFSET))(this);
		}

		::System::Void SyncAssetPool(::GeometryNode::GeometryData* g)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::GeometryData*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_SYNCASSETPOOL_OFFSET))(this, g);
		}

		static ::System::Int32 ComputeMultiSig(::Il2CppArray<::System::Int32>* prefabIdx, ::System::Int32 n, ::System::Int32 tableLen)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COMPUTEMULTISIG_OFFSET))(prefabIdx, n, tableLen);
		}

		::System::Void ApplyDynamicGI(::UnityEngine::GameObject* go)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_APPLYDYNAMICGI_OFFSET))(this, go);
		}

		::System::Void ApplyDynamicGIToExternal(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ext)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_APPLYDYNAMICGITOEXTERNAL_OFFSET))(this, ext);
		}

		static ::System::Int32 ComputeExternalSig(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ext)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_COMPUTEEXTERNALSIG_OFFSET))(ext);
		}

		::System::Void EnsureContainer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ENSURECONTAINER_OFFSET))(this);
		}

		::System::Void GrowTo(::System::Int32 n, ::UnityEngine::GameObject* prefab)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_GROWTO_OFFSET))(this, n, prefab);
		}

		::System::Void TrimTo(::System::Int32 n)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_TRIMTO_OFFSET))(this, n);
		}

		::System::Void ClearPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CLEARPOOL_OFFSET))(this);
		}

		::System::Void DestroyChild(::UnityEngine::Transform* t)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_DESTROYCHILD_OFFSET))(this, t);
		}

		::System::Void ClearInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_CLEARINSTANCES_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGRAPHPLAYER_ONDRAWGIZMOS_OFFSET))(this);
		}
	};
}
