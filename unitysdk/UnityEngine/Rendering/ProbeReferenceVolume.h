#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickPool_DataLocation.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_InitInfo.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_RefVolTransform.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBlendingTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSHBands.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeTextureMemoryBudget.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_CellIndexUpdateInfo.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_Cell_PerScenarioData.h"
#include "unitysdk/UnityEngine/Rendering/ProbeReferenceVolume_RuntimeResources.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeShadingParameters.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeSystemParameters.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class DebugUI_EnumField; }
namespace UnityEngine::Rendering { class ProbeBrickBlendingPool; }
namespace UnityEngine::Rendering { class ProbeBrickIndex; }
namespace UnityEngine::Rendering { class ProbeBrickPool; }
namespace UnityEngine::Rendering { class ProbeCellIndices; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_BlendingCellInfo; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_Cell; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_CellInfo; }
namespace UnityEngine::Rendering { class ProbeReferenceVolume_CellInstancedDebugProbes; }
namespace UnityEngine::Rendering { class ProbeVolumeAsset; }
namespace UnityEngine::Rendering { class ProbeVolumeDebug; }
namespace UnityEngine::Rendering { class ProbeVolumePerSceneData; }
namespace UnityEngine::Rendering { class ProbeVolumeSceneData; }
namespace UnityEngine::Rendering { template <typename T> class DynamicArray_1; }
namespace UnityEngine::Rendering { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDBLENDINGBRICKS_OFFSET UNITYSDK_OFFSET(0x14CA16E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDBRICKS_OFFSET UNITYSDK_OFFSET(0x14C98880)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDCELL_OFFSET UNITYSDK_OFFSET(0x14C992B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDPENDINGASSETLOADING_OFFSET UNITYSDK_OFFSET(0x14C867C0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDPENDINGASSETREMOVAL_OFFSET UNITYSDK_OFFSET(0x14C85FC0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ALLOCATETEMPORARYDATALOCATION_OFFSET UNITYSDK_OFFSET(0x14C99220)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDLIGHTINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14C9E790)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BRICKSIZE_OFFSET UNITYSDK_OFFSET(0x14C9C8D0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLSIZE_OFFSET UNITYSDK_OFFSET(0x14C93580)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CHECKCOMPATIBILITYWITHCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14C98F90)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUPDEBUG_OFFSET UNITYSDK_OFFSET(0x14C980A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUPLOADEDDATA_OFFSET UNITYSDK_OFFSET(0x14C97EF0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14C97E70)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEARDEBUGDATA_OFFSET UNITYSDK_OFFSET(0x14C98540)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEAR_OFFSET UNITYSDK_OFFSET(0x14C97A10)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_COMPUTECELLCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0x14C98E60)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_COMPUTESTREAMINGSCOREFORBLENDING_OFFSET UNITYSDK_OFFSET(0x14CA3010)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CREATEINSTANCEDPROBES_OFFSET UNITYSDK_OFFSET(0x14C9A930)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_DATAHASBEENLOADED_OFFSET UNITYSDK_OFFSET(0x14C9E040)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_DRAWPROBEDEBUG_OFFSET UNITYSDK_OFFSET(0x14C99920)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_FINDWORSTBLENDINGCELLTOBELOADED_OFFSET UNITYSDK_OFFSET(0x14C98C60)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_FORCESHBAND_OFFSET UNITYSDK_OFFSET(0x14CA38A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETCELLINDEXUPDATE_OFFSET UNITYSDK_OFFSET(0x14C98710)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETDISTANCEBETWEENPROBES_OFFSET UNITYSDK_OFFSET(0x14C97DE0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETMAXSUBDIVISION_1_OFFSET UNITYSDK_OFFSET(0x14CA3890)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETMAXSUBDIVISION_OFFSET UNITYSDK_OFFSET(0x14C984F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETNUMBEROFBRICKSATSUBDIV_OFFSET UNITYSDK_OFFSET(0x14CA26A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETRUNTIMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14CA2D20)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETSOURCELOCATIONS_OFFSET UNITYSDK_OFFSET(0x14CA32A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14CA1400)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETVIDEOMEMORYCOST_OFFSET UNITYSDK_OFFSET(0x14C9C950)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ENABLEDBYSRP_OFFSET UNITYSDK_OFFSET(0x14CA4180)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ENABLESCENARIOBLENDING_OFFSET UNITYSDK_OFFSET(0x14C9D5B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_GLOBALBOUNDS_OFFSET UNITYSDK_OFFSET(0x14CA4080)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_HASUNLOADEDCELLS_OFFSET UNITYSDK_OFFSET(0x14C98F70)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14CA40A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14C9BCC0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_LIGHTINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14CA2D00)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_MEMORYBUDGET_OFFSET UNITYSDK_OFFSET(0x14CA38F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_NUMBEROFCELLSBLENDEDPERFRAME_OFFSET UNITYSDK_OFFSET(0x14C98250)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_NUMBEROFCELLSLOADEDPERFRAME_OFFSET UNITYSDK_OFFSET(0x14C9E820)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PERSCENEDATALIST_OFFSET UNITYSDK_OFFSET(0x14CA3DC0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PROBEVOLUMEDEBUG_OFFSET UNITYSDK_OFFSET(0x14C97A00)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PROBEVOLUMESWEIGHT_OFFSET UNITYSDK_OFFSET(0x14CA4150)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SCENARIOBLENDINGFACTOR_OFFSET UNITYSDK_OFFSET(0x14C98510)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SHBANDS_OFFSET UNITYSDK_OFFSET(0x14C9BCD0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SUBDIVISIONDEBUGCOLORS_OFFSET UNITYSDK_OFFSET(0x14C97C70)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_TURNOVERRATE_OFFSET UNITYSDK_OFFSET(0x14CA4170)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITIALIZEDEBUG_OFFSET UNITYSDK_OFFSET(0x14CA1190)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14CA1440)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITPROBEREFERENCEVOLUME_OFFSET UNITYSDK_OFFSET(0x14C99590)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADALLCELLS_OFFSET UNITYSDK_OFFSET(0x14CA24B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADASSET_OFFSET UNITYSDK_OFFSET(0x14C97660)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADCELL_OFFSET UNITYSDK_OFFSET(0x14C985D0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MAXBRICKSIZE_OFFSET UNITYSDK_OFFSET(0x14C9C850)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MINBRICKSIZE_OFFSET UNITYSDK_OFFSET(0x14CA0C70)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MINDISTANCEBETWEENPROBES_OFFSET UNITYSDK_OFFSET(0x14C97D70)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ONCLEARLIGHTINGDATA_OFFSET UNITYSDK_OFFSET(0x14C9E7B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGDELETION_OFFSET UNITYSDK_OFFSET(0x14CA3E30)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGINDEXCHANGEANDINIT_OFFSET UNITYSDK_OFFSET(0x14C99540)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGLOADING_OFFSET UNITYSDK_OFFSET(0x14C971C0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGOPERATIONS_OFFSET UNITYSDK_OFFSET(0x14CA3DD0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RECOMPUTEMINMAXLOADEDCELLPOS_OFFSET UNITYSDK_OFFSET(0x14C98260)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14C9E830)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REGISTERPERSCENEDATA_OFFSET UNITYSDK_OFFSET(0x14C87A50)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RELEASEBRICKS_OFFSET UNITYSDK_OFFSET(0x14CA0BA0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REMOVECELL_OFFSET UNITYSDK_OFFSET(0x14C9C2B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REMOVEPENDINGASSET_OFFSET UNITYSDK_OFFSET(0x14C9BEA0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RENDERDEBUG_OFFSET UNITYSDK_OFFSET(0x14C9BCE0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RESETDEBUGVIEWTOMAXSUBDIV_OFFSET UNITYSDK_OFFSET(0x14CA25F0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SCENARIOBLENDINGCHANGED_OFFSET UNITYSDK_OFFSET(0x14C9C670)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETENABLESTATEFROMSRP_OFFSET UNITYSDK_OFFSET(0x14CA4160)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETMAXSUBDIVISION_OFFSET UNITYSDK_OFFSET(0x14C979E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETMINBRICKANDMAXSUBDIV_OFFSET UNITYSDK_OFFSET(0x14C97950)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETNUMBEROFCELLSLOADEDPERFRAME_OFFSET UNITYSDK_OFFSET(0x14C985B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETTRS_OFFSET UNITYSDK_OFFSET(0x14C979B0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_GLOBALBOUNDS_OFFSET UNITYSDK_OFFSET(0x14CA3D80)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_LIGHTINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14C98C40)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_NUMBEROFCELLSBLENDEDPERFRAME_OFFSET UNITYSDK_OFFSET(0x14CA3DA0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_PERSCENEDATALIST_OFFSET UNITYSDK_OFFSET(0x14C98D80)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_PROBEVOLUMESWEIGHT_OFFSET UNITYSDK_OFFSET(0x14CA1420)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_SCENARIOBLENDINGFACTOR_OFFSET UNITYSDK_OFFSET(0x14C9C820)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_TURNOVERRATE_OFFSET UNITYSDK_OFFSET(0x14C9BD30)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SHOULDCULLCELL_OFFSET UNITYSDK_OFFSET(0x14C9A6E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_TRYLOADBLENDINGCELL_OFFSET UNITYSDK_OFFSET(0x14CA1670)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_TRYLOADCELL_OFFSET UNITYSDK_OFFSET(0x14C9C730)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADALLBLENDINGCELLS_OFFSET UNITYSDK_OFFSET(0x14C98D90)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADALLCELLS_OFFSET UNITYSDK_OFFSET(0x14C97BB0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADBLENDINGCELL_1_OFFSET UNITYSDK_OFFSET(0x14C97CF0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADBLENDINGCELL_OFFSET UNITYSDK_OFFSET(0x14C97C80)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADCELL_OFFSET UNITYSDK_OFFSET(0x14C9D3D0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNREGISTERDEBUG_OFFSET UNITYSDK_OFFSET(0x14C9C430)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNREGISTERPERSCENEDATA_OFFSET UNITYSDK_OFFSET(0x14C86660)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEBLENDINGCELLSTREAMING_OFFSET UNITYSDK_OFFSET(0x14C9D680)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECELLINDEX_OFFSET UNITYSDK_OFFSET(0x14C9BD50)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECELLSTREAMING_OFFSET UNITYSDK_OFFSET(0x14C9C9E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x14CA4190)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEPOOLVALIDITY_OFFSET UNITYSDK_OFFSET(0x14CA3150)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEPOOL_OFFSET UNITYSDK_OFFSET(0x14C9E060)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CA40E0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA1B60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_TypeDefinitionIndex = 54243;

	class ProbeReferenceVolume : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProbeReferenceVolume** StaticGet__instance()
		{
			return (::UnityEngine::Rendering::ProbeReferenceVolume**)Il2CppClass::FromTypeDefinitionIndex(ProbeReferenceVolume_TypeDefinitionIndex)->GetStaticField(0x28728, 2);
		}
		static ::System::String** StaticGet_defaultLightingScenario()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ProbeReferenceVolume_TypeDefinitionIndex)->GetStaticField(0x28730, 2);
		}
		static ::System::String** StaticGet_k_DebugPanelName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ProbeReferenceVolume_TypeDefinitionIndex)->GetStaticField(0x28738, 2);
		}
		// static const ::System::Int32 kProbesPerBatch = 0x1FF; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeAsset*>* m_ActiveAssets; // 0x10
		::UnityEngine::Rendering::DebugUI_EnumField* m_DebugScenarioField; // 0x18
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_LoadedCells; // 0x20
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_ToBeLoadedCells; // 0x28
		::System::Action_1<::System::Object*>* retrieveExtraDataAction; // 0x30
		::Il2CppArray<::UnityEngine::GUIContent*>* m_DebugScenarioNames; // 0x38
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Bounds, ::Il2CppArray<::System::Object*>*>* realtimeSubdivisionInfo; // 0x40
		::UnityEngine::Rendering::ProbeVolumeDebug* _probeVolumeDebug_k__BackingField; // 0x48
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_TempBlendingCellToLoadList; // 0x50
		::UnityEngine::Rendering::ProbeCellIndices* m_CellIndices; // 0x58
		::Il2CppArray<::UnityEngine::Plane>* m_DebugFrustumPlanes; // 0x60
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_TempCellToLoadList; // 0x68
		::Il2CppArray<::System::Single>* m_PositionOffsets; // 0x70
		::UnityEngine::Rendering::ProbeBrickBlendingPool* m_BlendingPool; // 0x78
		::Il2CppArray<::System::Object*>* m_DebugItems; // 0x80
		::UnityEngine::Material* m_DebugMaterial; // 0x88
		::UnityEngine::Rendering::ObjectPool_1<::System::Object*>* m_BlendingCellInfoPool; // 0x90
		::UnityEngine::Rendering::ProbeBrickPool* m_Pool; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeAsset*>* m_PendingAssetsToBeLoaded; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeAsset*>* m_PendingAssetsToBeUnloaded; // 0xA8
		::Il2CppArray<::System::Int32>* m_DebugScenarioValues; // 0xB0
		::System::Action* checksDuringBakeAction; // 0xB8
		::Il2CppArray<::UnityEngine::Color>* _subdivisionDebugColors_k__BackingField; // 0xC0
		::UnityEngine::Mesh* m_DebugOffsetMesh; // 0xC8
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeVolumePerSceneData*>* _perSceneDataList_k__BackingField; // 0xD0
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_TempBlendingCellToUnloadList; // 0xD8
		::UnityEngine::Mesh* m_DebugMesh; // 0xE0
		::UnityEngine::Rendering::ProbeVolumeSceneData* sceneData; // 0xE8
		::System::String* m_DebugActiveSceneGUID; // 0xF0
		::UnityEngine::Rendering::ProbeBrickIndex* m_Index; // 0xF8
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_ToBeLoadedBlendingCells; // 0x100
		::UnityEngine::Rendering::ObjectPool_1<::System::Object*>* m_CellInfoPool; // 0x108
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_LoadedBlendingCells; // 0x110
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* cells; // 0x118
		::UnityEngine::Material* m_DebugOffsetMaterial; // 0x120
		::System::Collections::Generic::List_1<::System::Object*>* m_TmpSrcChunks; // 0x128
		::UnityEngine::Rendering::ProbeBrickPool_DataLocation m_TemporaryDataLocation; // 0x130
		::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* m_TempCellToUnloadList; // 0x180
		::System::String* m_DebugActiveScenario; // 0x188
		::UnityEngine::Bounds m_CurrGlobalBounds; // 0x190
		::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings bakingProcessSettings; // 0x1A8
		::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget m_BlendingMemoryBudget; // 0x1D8
		::System::Int32 m_TemporaryDataLocationMemCost; // 0x1DC
		::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform m_Transform; // 0x1E0
		::System::Single m_TurnoverRate; // 0x200
		::System::Int32 m_NumberOfCellsLoadedPerFrame; // 0x204
		::UnityEngine::Rendering::ProbeReferenceVolume_InitInfo m_PendingInitInfo; // 0x208
		::System::Boolean m_MaxSubdivVisualizedIsMaxAvailable; // 0x220
		::System::Boolean m_ProbeReferenceVolumeInit; // 0x221
		::System::Boolean m_NeedsIndexRebuild; // 0x222
		::System::Boolean m_HasRemainingCellsToBlend; // 0x223
		::System::Int32 m_MaxSubdivision; // 0x224
		::System::Int32 m_CurrentProbeVolumeChunkSizeInBricks; // 0x228
		::System::Int32 m_NumberOfCellsBlendedPerFrame; // 0x22C
		::UnityEngine::Vector3Int minLoadedCellPos; // 0x230
		::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget m_MemoryBudget; // 0x23C
		::UnityEngine::Vector3 m_FrozenCameraPosition; // 0x240
		::UnityEngine::Vector3Int maxLoadedCellPos; // 0x24C
		::UnityEngine::Rendering::ProbeVolumeSHBands m_SHBands; // 0x258
		::System::Boolean m_EnabledBySRP; // 0x25C
		::System::Boolean m_BricksLoaded; // 0x25D
		::System::Boolean m_NeedLoadAsset; // 0x25E
		::System::Byte _padding0[0x1];
		::System::Int32 m_CBShaderID; // 0x260
		::System::Single m_ProbeVolumesWeight; // 0x264
		::System::Boolean clearAssetsOnVolumeClear; // 0x268
		::System::Boolean m_HasChangedIndex; // 0x269
		::System::Boolean m_SupportStreaming; // 0x26A
		::System::Boolean m_IsInitialized; // 0x26B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME__CCTOR_OFFSET))();
		}

		::System::Void PerformPendingLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGLOADING_OFFSET))(this);
		}

		::System::Void SetMinBrickAndMaxSubdiv(::System::Single FE578C04813B19BA, ::System::Int32 E26E7A3E3632FB66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETMINBRICKANDMAXSUBDIV_OFFSET))(this, FE578C04813B19BA, E26E7A3E3632FB66);
		}

		::UnityEngine::Rendering::ProbeVolumeDebug* get_probeVolumeDebug()
		{
			return ((::UnityEngine::Rendering::ProbeVolumeDebug*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PROBEVOLUMEDEBUG_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEAR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Color>* get_subdivisionDebugColors()
		{
			return ((::Il2CppArray<::UnityEngine::Color>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SUBDIVISIONDEBUGCOLORS_OFFSET))(this);
		}

		::System::Void UnloadBlendingCell(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* F8A968F4DDB16B23, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* F66575EF5CB4847B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADBLENDINGCELL_OFFSET))(this, F8A968F4DDB16B23, F66575EF5CB4847B);
		}

		::System::Single MinDistanceBetweenProbes()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MINDISTANCEBETWEENPROBES_OFFSET))(this);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUP_OFFSET))(this);
		}

		::System::Int32 get_numberOfCellsBlendedPerFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_NUMBEROFCELLSBLENDEDPERFRAME_OFFSET))(this);
		}

		::System::Void UnregisterPerSceneData(::UnityEngine::Rendering::ProbeVolumePerSceneData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumePerSceneData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNREGISTERPERSCENEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RecomputeMinMaxLoadedCellPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RECOMPUTEMINMAXLOADEDCELLPOS_OFFSET))(this);
		}

		::System::Int32 GetMaxSubdivision(::System::Single F87E3925BAA1C372)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETMAXSUBDIVISION_OFFSET))(this, F87E3925BAA1C372);
		}

		::System::Single get_scenarioBlendingFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SCENARIOBLENDINGFACTOR_OFFSET))(this);
		}

		::System::Void ClearDebugData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEARDEBUGDATA_OFFSET))(this);
		}

		::System::Void SetNumberOfCellsLoadedPerFrame(::System::Int32 E325FBC06C7BA32A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETNUMBEROFCELLSLOADEDPERFRAME_OFFSET))(this, E325FBC06C7BA32A);
		}

		::System::Boolean LoadCell(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B, ::System::Boolean A107A624AB1FB490)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADCELL_OFFSET))(this, F54F49697BC1DC9B, A107A624AB1FB490);
		}

		::System::Void set_lightingScenario(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_LIGHTINGSCENARIO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 FindWorstBlendingCellToBeLoaded()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_FINDWORSTBLENDINGCELLTOBELOADED_OFFSET))(this);
		}

		::System::Void set_perSceneDataList(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeVolumePerSceneData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeVolumePerSceneData*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_PERSCENEDATALIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnloadAllBlendingCells()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADALLBLENDINGCELLS_OFFSET))(this);
		}

		::System::Void ComputeCellCameraDistance(::UnityEngine::Vector3 A7E0CE30C91C5835, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* E8B66F5C1BEB1AAD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_COMPUTECELLCAMERADISTANCE_OFFSET))(this, A7E0CE30C91C5835, E8B66F5C1BEB1AAD);
		}

		::System::Boolean get_hasUnloadedCells()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_HASUNLOADEDCELLS_OFFSET))(this);
		}

		::System::Boolean CheckCompatibilityWithCollection(::UnityEngine::Rendering::ProbeVolumeAsset* F01894C7D94557FD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeAsset*>* B904F4E04F1C3620)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeAsset*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CHECKCOMPATIBILITYWITHCOLLECTION_OFFSET))(this, F01894C7D94557FD, B904F4E04F1C3620);
		}

		::System::Void LoadAsset(::UnityEngine::Rendering::ProbeVolumeAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADASSET_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void PerformPendingIndexChangeAndInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGINDEXCHANGEANDINIT_OFFSET))(this);
		}

		::System::Void AddPendingAssetLoading(::UnityEngine::Rendering::ProbeVolumeAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDPENDINGASSETLOADING_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void DrawProbeDebug(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_DRAWPROBEDEBUG_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Boolean get_isInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ISINITIALIZED_OFFSET))(this);
		}

		::UnityEngine::Rendering::ProbeVolumeSHBands get_shBands()
		{
			return ((::UnityEngine::Rendering::ProbeVolumeSHBands(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_SHBANDS_OFFSET))(this);
		}

		::System::Void RenderDebug(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RENDERDEBUG_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Void set_turnoverRate(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_TURNOVERRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateCellIndex(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECELLINDEX_OFFSET))(this, F54F49697BC1DC9B);
		}

		::System::Void RemovePendingAsset(::UnityEngine::Rendering::ProbeVolumeAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REMOVEPENDINGASSET_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void CleanupDebug()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUPDEBUG_OFFSET))(this);
		}

		::System::Void ScenarioBlendingChanged(::System::Boolean A1965D1D2716D762)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SCENARIOBLENDINGCHANGED_OFFSET))(this, A1965D1D2716D762);
		}

		::System::Boolean TryLoadCell(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B, ::System::Int32& ACAA74FA9AF10ACE, ::System::Int32& E9F322E0DDCDA0A9, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* FE5D75C035827D5A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*, ::System::Int32&, ::System::Int32&, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_TRYLOADCELL_OFFSET))(this, F54F49697BC1DC9B, ACAA74FA9AF10ACE, E9F322E0DDCDA0A9, FE5D75C035827D5A);
		}

		static ::System::Int32 CellSize(::System::Int32 A4E6CED7836831E9)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CELLSIZE_OFFSET))(A4E6CED7836831E9);
		}

		::System::Void set_scenarioBlendingFactor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_SCENARIOBLENDINGFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single MaxBrickSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MAXBRICKSIZE_OFFSET))(this);
		}

		::System::Int32 GetVideoMemoryCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETVIDEOMEMORYCOST_OFFSET))(this);
		}

		::System::Void UpdateCellStreaming(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECELLSTREAMING_OFFSET))(this, BA7C6ED53DB25D8F, F5E5245F24835D14);
		}

		::System::Void AddPendingAssetRemoval(::UnityEngine::Rendering::ProbeVolumeAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDPENDINGASSETREMOVAL_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Boolean DataHasBeenLoaded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_DATAHASBEENLOADED_OFFSET))(this);
		}

		::System::Boolean AddBricks(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo F334989072291EF7, ::System::Boolean A107A624AB1FB490)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDBRICKS_OFFSET))(this, F54F49697BC1DC9B, F334989072291EF7, A107A624AB1FB490);
		}

		::System::Void BlendLightingScenario(::System::String* A715E6DCA8B6AC95, ::System::Single A0BA27D3594A3A46)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BLENDLIGHTINGSCENARIO_OFFSET))(this, A715E6DCA8B6AC95, A0BA27D3594A3A46);
		}

		::System::Void OnClearLightingdata()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ONCLEARLIGHTINGDATA_OFFSET))(this);
		}

		::System::Int32 get_numberOfCellsLoadedPerFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_NUMBEROFCELLSLOADEDPERFRAME_OFFSET))(this);
		}

		::System::Void RegisterDebug(::UnityEngine::Rendering::ProbeVolumeSystemParameters ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSystemParameters))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REGISTERDEBUG_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}

		::System::Void UnloadBlendingCell_1(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* F8A968F4DDB16B23)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADBLENDINGCELL_1_OFFSET))(this, F8A968F4DDB16B23);
		}

		::System::Void UnloadCell(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADCELL_OFFSET))(this, F54F49697BC1DC9B);
		}

		::System::Boolean get_enableScenarioBlending()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ENABLESCENARIOBLENDING_OFFSET))(this);
		}

		::System::Single MinBrickSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_MINBRICKSIZE_OFFSET))(this);
		}

		::System::Void InitProbeReferenceVolume(::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget FD67E33349E92175, ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget BC4481A580B09A12, ::UnityEngine::Rendering::ProbeVolumeSHBands BB697633459ABE04)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget, ::UnityEngine::Rendering::ProbeVolumeBlendingTextureMemoryBudget, ::UnityEngine::Rendering::ProbeVolumeSHBands))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITPROBEREFERENCEVOLUME_OFFSET))(this, FD67E33349E92175, BC4481A580B09A12, BB697633459ABE04);
		}

		::System::Void CleanupLoadedData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CLEANUPLOADEDDATA_OFFSET))(this);
		}

		::System::Void InitializeDebug(::UnityEngine::Rendering::ProbeVolumeSystemParameters& ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSystemParameters&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITIALIZEDEBUG_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}

		::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform GetTransform()
		{
			return ((::UnityEngine::Rendering::ProbeReferenceVolume_RefVolTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETTRANSFORM_OFFSET))(this);
		}

		::System::Void set_probeVolumesWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_PROBEVOLUMESWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnregisterDebug(::System::Boolean B8F4A072BFB0C17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNREGISTERDEBUG_OFFSET))(this, B8F4A072BFB0C17F);
		}

		::System::Void Initialize(::UnityEngine::Rendering::ProbeVolumeSystemParameters& ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSystemParameters&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_INITIALIZE_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}

		::System::Void AddCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ED5DAD3D97B5AF89, ::System::Int32 F77A136470B438B8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDCELL_OFFSET))(this, ED5DAD3D97B5AF89, F77A136470B438B8);
		}

		::System::Boolean TryLoadBlendingCell(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* F8A968F4DDB16B23, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* FE5D75C035827D5A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_TRYLOADBLENDINGCELL_OFFSET))(this, F8A968F4DDB16B23, FE5D75C035827D5A);
		}

		::System::Void LoadAllCells()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_LOADALLCELLS_OFFSET))(this);
		}

		::System::Void ReleaseBricks(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RELEASEBRICKS_OFFSET))(this, F54F49697BC1DC9B);
		}

		::System::Void ResetDebugViewToMaxSubdiv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_RESETDEBUGVIEWTOMAXSUBDIV_OFFSET))(this);
		}

		::System::Int32 GetNumberOfBricksAtSubdiv(::UnityEngine::Vector3Int E9B0D312D0999C8E, ::System::Int32 E71F601BB05961FC, ::UnityEngine::Vector3Int& E294213B5ABC0669, ::UnityEngine::Vector3Int& B436717E60AF1D9B)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32, ::UnityEngine::Vector3Int&, ::UnityEngine::Vector3Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETNUMBEROFBRICKSATSUBDIV_OFFSET))(this, E9B0D312D0999C8E, E71F601BB05961FC, E294213B5ABC0669, B436717E60AF1D9B);
		}

		::System::String* get_lightingScenario()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_LIGHTINGSCENARIO_OFFSET))(this);
		}

		::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources GetRuntimeResources()
		{
			return ((::UnityEngine::Rendering::ProbeReferenceVolume_RuntimeResources(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETRUNTIMERESOURCES_OFFSET))(this);
		}

		::System::Void ComputeStreamingScoreForBlending(::UnityEngine::Rendering::DynamicArray_1<::System::Object*>* E8B66F5C1BEB1AAD, ::System::Single F1CE0F3BA26610A6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DynamicArray_1<::System::Object*>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_COMPUTESTREAMINGSCOREFORBLENDING_OFFSET))(this, E8B66F5C1BEB1AAD, F1CE0F3BA26610A6);
		}

		::System::Boolean AddBlendingBricks(::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo* F8A968F4DDB16B23)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_BlendingCellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ADDBLENDINGBRICKS_OFFSET))(this, F8A968F4DDB16B23);
		}

		::System::Void UpdatePool(::System::Collections::Generic::List_1<::System::Object*>* E3688CC505379446, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData AB86B43DFE29D347, ::Unity::Collections::NativeArray_1<::System::Byte> BBCA6DCC80458B75, ::System::Int32 BDA70E6BE2B2CE59, ::System::Int32 FC15DE2BAC8E6953)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData, ::Unity::Collections::NativeArray_1<::System::Byte>, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEPOOL_OFFSET))(this, E3688CC505379446, AB86B43DFE29D347, BBCA6DCC80458B75, BDA70E6BE2B2CE59, FC15DE2BAC8E6953);
		}

		::System::Void RegisterPerSceneData(::UnityEngine::Rendering::ProbeVolumePerSceneData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumePerSceneData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REGISTERPERSCENEDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean ShouldCullCell(::UnityEngine::Vector3 F6742103FF59B50D, ::UnityEngine::Transform* E73D87744261D622, ::Il2CppArray<::UnityEngine::Plane>* B1C55BC062B6A047)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SHOULDCULLCELL_OFFSET))(this, F6742103FF59B50D, E73D87744261D622, B1C55BC062B6A047);
		}

		::System::Void AllocateTemporaryDataLocation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_ALLOCATETEMPORARYDATALOCATION_OFFSET))(this);
		}

		::System::Boolean GetCellIndexUpdate(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ED5DAD3D97B5AF89, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo& F334989072291EF7, ::System::Boolean A107A624AB1FB490)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*, ::UnityEngine::Rendering::ProbeBrickIndex_CellIndexUpdateInfo&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETCELLINDEXUPDATE_OFFSET))(this, ED5DAD3D97B5AF89, F334989072291EF7, A107A624AB1FB490);
		}

		::System::Void RemoveCell(::UnityEngine::Rendering::ProbeReferenceVolume_Cell* ED5DAD3D97B5AF89)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_REMOVECELL_OFFSET))(this, ED5DAD3D97B5AF89);
		}

		::System::Void UpdateBlendingCellStreaming(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEBLENDINGCELLSTREAMING_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes* CreateInstancedProbes(::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo* F54F49697BC1DC9B)
		{
			return ((::UnityEngine::Rendering::ProbeReferenceVolume_CellInstancedDebugProbes*(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_CellInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_CREATEINSTANCEDPROBES_OFFSET))(this, F54F49697BC1DC9B);
		}

		::System::Int32 GetMaxSubdivision_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETMAXSUBDIVISION_1_OFFSET))(this);
		}

		::System::Void ForceSHBand(::UnityEngine::Rendering::ProbeVolumeSHBands BB697633459ABE04)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSHBands))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_FORCESHBAND_OFFSET))(this, BB697633459ABE04);
		}

		::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget get_memoryBudget()
		{
			return ((::UnityEngine::Rendering::ProbeVolumeTextureMemoryBudget(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_MEMORYBUDGET_OFFSET))(this);
		}

		::System::Void UpdatePoolValidity(::System::Collections::Generic::List_1<::System::Object*>* E3688CC505379446, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData AB86B43DFE29D347, ::Unity::Collections::NativeArray_1<::System::Byte> BBCA6DCC80458B75, ::System::Int32 BDA70E6BE2B2CE59)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::Rendering::ProbeReferenceVolume_Cell_PerScenarioData, ::Unity::Collections::NativeArray_1<::System::Byte>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATEPOOLVALIDITY_OFFSET))(this, E3688CC505379446, AB86B43DFE29D347, BBCA6DCC80458B75, BDA70E6BE2B2CE59);
		}

		::System::Void set_globalBounds(::UnityEngine::Bounds E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_GLOBALBOUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_numberOfCellsBlendedPerFrame(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SET_NUMBEROFCELLSBLENDEDPERFRAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetTRS(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Single FE578C04813B19BA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETTRS_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, FE578C04813B19BA);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeVolumePerSceneData*>* get_perSceneDataList()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::ProbeVolumePerSceneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PERSCENEDATALIST_OFFSET))(this);
		}

		::System::Void PerformPendingOperations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGOPERATIONS_OFFSET))(this);
		}

		::UnityEngine::Bounds get_globalBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_GLOBALBOUNDS_OFFSET))(this);
		}

		::System::Single BrickSize(::System::Int32 A4E6CED7836831E9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_BRICKSIZE_OFFSET))(this, A4E6CED7836831E9);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetSourceLocations(::System::Int32 A8641AFB2F850245, ::System::Int32 E08F539F67686F97, ::UnityEngine::Rendering::ProbeBrickPool_DataLocation A9F9B7F98F772954)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::ProbeBrickPool_DataLocation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETSOURCELOCATIONS_OFFSET))(this, A8641AFB2F850245, E08F539F67686F97, A9F9B7F98F772954);
		}

		static ::UnityEngine::Rendering::ProbeReferenceVolume* get_instance()
		{
			return ((::UnityEngine::Rendering::ProbeReferenceVolume*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_INSTANCE_OFFSET))();
		}

		::System::Single GetDistanceBetweenProbes(::System::Int32 A4E6CED7836831E9)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GETDISTANCEBETWEENPROBES_OFFSET))(this, A4E6CED7836831E9);
		}

		::System::Single get_probeVolumesWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_PROBEVOLUMESWEIGHT_OFFSET))(this);
		}

		::System::Void UnloadAllCells()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UNLOADALLCELLS_OFFSET))(this);
		}

		::System::Void SetEnableStateFromSRP(::System::Boolean EB223E41075D2742)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETENABLESTATEFROMSRP_OFFSET))(this, EB223E41075D2742);
		}

		::System::Single get_turnoverRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_TURNOVERRATE_OFFSET))(this);
		}

		::System::Void SetMaxSubdivision(::System::Int32 BF60363C8C9D9CF6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_SETMAXSUBDIVISION_OFFSET))(this, BF60363C8C9D9CF6);
		}

		::System::Boolean get_enabledBySRP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_GET_ENABLEDBYSRP_OFFSET))(this);
		}

		::System::Void PerformPendingDeletion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_PERFORMPENDINGDELETION_OFFSET))(this);
		}

		::System::Void UpdateConstantBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ProbeVolumeShadingParameters ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProbeVolumeShadingParameters))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_UPDATECONSTANTBUFFER_OFFSET))(this, BA7C6ED53DB25D8F, ADEAA7EFA6EC9F9F);
		}
	};
}
