#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BuddyAllocator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeSubData.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeTimeSlicingMode.h"
#include "unitysdk/UnityEngine/Rendering/VisibleReflectionProbe.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeArrayManager_CachedProbe.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeArrayManager_ProbeAllocation.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_BLITPROBETOATLAS_OFFSET UNITYSDK_OFFSET(0x14ECC460)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_BLITTOALLOCATION_OFFSET UNITYSDK_OFFSET(0x14ECA810)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CHECKANDGROWATLAS_OFFSET UNITYSDK_OFFSET(0x14ECBB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CHECKANDRESETPROBEALLOCATIONS_OFFSET UNITYSDK_OFFSET(0x14ECD8E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARATLASSLOT_OFFSET UNITYSDK_OFFSET(0x14ECBEF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARPROBEMETADATA_1_OFFSET UNITYSDK_OFFSET(0x14ECD800)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARPROBEMETADATA_OFFSET UNITYSDK_OFFSET(0x14ED05E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEALLOCATIONLEVEL_OFFSET UNITYSDK_OFFSET(0x14ED1730)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEBLENDFRAMES_OFFSET UNITYSDK_OFFSET(0x14ED03B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTECONVOLUTIONFRAMES_OFFSET UNITYSDK_OFFSET(0x14ED0FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEMAXUSABLEMIPLEVEL_OFFSET UNITYSDK_OFFSET(0x14ECFAE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEONATLASSIZE_OFFSET UNITYSDK_OFFSET(0x14ED1540)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CREATEALLOCATOR_OFFSET UNITYSDK_OFFSET(0x14ED1BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0x14ED17A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSEALLOCATORS_OFFSET UNITYSDK_OFFSET(0x14ED1260)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSETEXTURES_OFFSET UNITYSDK_OFFSET(0x14ECA690)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ED1210)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GETCUSTOMPROBEROTATIONINV_OFFSET UNITYSDK_OFFSET(0x14ED01D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GETSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x14ECB340)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x14ED1D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_FOURFRAMESCONVOLUTION_OFFSET UNITYSDK_OFFSET(0x14ED03C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_LASTPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x14ECA5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMAXPOT_OFFSET UNITYSDK_OFFSET(0x14ECA620)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMAX_OFFSET UNITYSDK_OFFSET(0x14ED3130)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMINPOT_OFFSET UNITYSDK_OFFSET(0x14ECA550)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMIN_OFFSET UNITYSDK_OFFSET(0x14ED1530)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_REFLPROBESUBDATA_OFFSET UNITYSDK_OFFSET(0x14ECA7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_ROOTNODECOUNT_OFFSET UNITYSDK_OFFSET(0x14ECA530)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GROWROOTNODES_OFFSET UNITYSDK_OFFSET(0x14ED1960)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_HASPROBEROTATIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14ED0360)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_INITIALIZEATLASARRAY_OFFSET UNITYSDK_OFFSET(0x14ED10F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x14ED1800)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_ISCUSTOMPROBE_OFFSET UNITYSDK_OFFSET(0x14ECC6D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_ISTODPROBE_OFFSET UNITYSDK_OFFSET(0x14ECFB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_MODULO_OFFSET UNITYSDK_OFFSET(0x14ECA5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PREFILTERSINGLEPROBE_OFFSET UNITYSDK_OFFSET(0x14ED1D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_REMOVEUNUSEDPROBES_OFFSET UNITYSDK_OFFSET(0x14ECC750)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_RESETPROBEALLOCATIONS_OFFSET UNITYSDK_OFFSET(0x14ED3190)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_RESOLVETODPAIR_OFFSET UNITYSDK_OFFSET(0x14ECFB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SELECTANDPUBLISHWATERPROBE_OFFSET UNITYSDK_OFFSET(0x14ED0950)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SETUPALLOCATORS_OFFSET UNITYSDK_OFFSET(0x14ED3850)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SET_PROBESIZEMAX_OFFSET UNITYSDK_OFFSET(0x14ECFA80)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SET_PROBESIZEMIN_OFFSET UNITYSDK_OFFSET(0x14ED3140)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_TRYALLOCATEANDGROW_OFFSET UNITYSDK_OFFSET(0x14ED0500)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_TRYALLOCATE_OFFSET UNITYSDK_OFFSET(0x14ED15D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEATLASCONTENT_OFFSET UNITYSDK_OFFSET(0x14ECB540)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEGPUDATAFORNATIVEFORWARDPLUS_OFFSET UNITYSDK_OFFSET(0x14ECD150)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEGPUDATA_OFFSET UNITYSDK_OFFSET(0x14ED1360)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEVISIBLEPROBES_OFFSET UNITYSDK_OFFSET(0x14ECDA70)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_WRITETONATIVESTAGING_OFFSET UNITYSDK_OFFSET(0x14ECA630)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_WRITETOSTAGINGBUFFER_OFFSET UNITYSDK_OFFSET(0x14ECA560)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ECB470)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeArrayManager_TypeDefinitionIndex = 48309;

	struct alignas(8) ReflectionProbeArrayManager
	{
		static ::UnityEngine::Texture2D** StaticGet_s_ClearTexture()
		{
			return (::UnityEngine::Texture2D**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_TypeDefinitionIndex)->GetStaticField(0x29CE0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_ScaleOffsets()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_TypeDefinitionIndex)->GetStaticField(0x29CE8, 2);
		}
		static ::UnityEngine::Vector4* StaticGet_k_IdentityProbeRotationInv()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_TypeDefinitionIndex)->GetStaticField(0xBF9C, 1);
		}
		static ::System::Boolean* StaticGet_s_WarnedMultipleWaterProbes()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_TypeDefinitionIndex)->GetStaticField(0xBFAC, 1);
		}
		static ::UnityEngine::Color* StaticGet_k_AtlasClearColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeArrayManager_TypeDefinitionIndex)->GetStaticField(0xBFB0, 1);
		}
		// static const ::System::Int32 k_MaxMipCount = 0x6; // 0x0
		// static const ::System::Int32 k_InitialRootNodeCount = 0x1; // 0x0
		// static const ::System::Int32 k_AntiCrashInitialRootNodeCount = 0x3; // 0x0
		// static const ::System::Int32 k_MaxRootNodeCount = 0x4; // 0x0
		// static const ::System::Single k_ProbeRotationDotThreshold; // 0x0
		::Unity::Mathematics::int2 m_Resolution; // 0x10
		::UnityEngine::RenderTexture* m_Atlas; // 0x18
		::UnityEngine::RenderTexture* m_TempAtlas; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::BuddyAllocator>* m_Allocators; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* m_Cache; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_WarningCache; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* m_NeedsUpdate; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* m_NeedsRemove; // 0x48
		::System::Collections::Generic::List_1<::System::Int32>* m_NeedsClear; // 0x50
		::System::Collections::Generic::HashSet_1<::System::Int32>* m_JustEvicted; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::VisibleReflectionProbe>* m_VisibleProbeByInstanceId; // 0x60
		::UnityEngine::Rendering::Universal::ReflectionProbeSubData _reflProbeSubData; // 0x68
		::Il2CppArray<::UnityEngine::Vector4>* m_WaterProbeScaleOffset; // 0xB0
		::System::Int32 m_ProbeSizeMax; // 0xB8
		::System::Int32 m_ProbeSizeMin; // 0xBC
		::System::Int32 m_ProbeSizeMaxPot; // 0xC0
		::System::Int32 m_ProbeSizeMinPot; // 0xC4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER__CCTOR_OFFSET))();
		}

		::System::Int32 get_rootNodeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_ROOTNODECOUNT_OFFSET))(this);
		}

		::System::Int32 get_probeSizeMinPot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMINPOT_OFFSET))(this);
		}

		::System::Void WriteToStagingBuffer(::Unity::Collections::NativeArray_1<::System::Byte> BB05D173188559F3, ::System::Int32 EF85036E187FFDBD)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Byte>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_WRITETOSTAGINGBUFFER_OFFSET))(this, BB05D173188559F3, EF85036E187FFDBD);
		}

		::System::Int32 get_lastProbeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_LASTPROBECOUNT_OFFSET))(this);
		}

		static ::System::Single modulo(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_MODULO_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 get_probeSizeMaxPot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMAXPOT_OFFSET))(this);
		}

		::System::Void WriteToNativeStaging(::System::Int32 EF85036E187FFDBD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_WRITETONATIVESTAGING_OFFSET))(this, EF85036E187FFDBD);
		}

		::System::Void DisposeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSETEXTURES_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ReflectionProbeSubData get_reflProbeSubData()
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeSubData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_REFLPROBESUBDATA_OFFSET))(this);
		}

		::System::Void BlitToAllocation(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_CachedProbe& F22E986DE36DA71A, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation ADD5F125E100AECE, ::UnityEngine::Vector4 FEA3F282FB1963D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_CachedProbe&, ::UnityEngine::Texture*, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_BLITTOALLOCATION_OFFSET))(this, BA7C6ED53DB25D8F, F22E986DE36DA71A, B8D498C47B287F78, ADD5F125E100AECE, FEA3F282FB1963D2);
		}

		::System::Void UpdateAtlasContent(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe> F6D2153B408A6D18, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe>, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEATLASCONTENT_OFFSET))(this, F6D2153B408A6D18, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Boolean IsCustomProbe(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_ISCUSTOMPROBE_OFFSET))(BE0B2D81074A31AD);
		}

		::System::Void RemoveUnusedProbes(::System::Int32 E78FB1320DABBB46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_REMOVEUNUSEDPROBES_OFFSET))(this, E78FB1320DABBB46);
		}

		::System::Void UpdateGpuDataForNativeForwardPlus(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::PVOID E93F973D9B276F1F, ::System::Int32 A614F498BBC1462F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEGPUDATAFORNATIVEFORWARDPLUS_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214, E93F973D9B276F1F, A614F498BBC1462F);
		}

		::System::Void set_probeSizeMax(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SET_PROBESIZEMAX_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Mathematics::float4 GetScaleOffset(::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation ADD5F125E100AECE, ::System::Boolean BD94809A54A55C30, ::System::Int32 B232B7D7C5636964)
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GETSCALEOFFSET_OFFSET))(this, F0C4195D45FF4AC5, ADD5F125E100AECE, BD94809A54A55C30, B232B7D7C5636964);
		}

		::System::Void ClearAtlasSlot(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation ADD5F125E100AECE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARATLASSLOT_OFFSET))(this, BA7C6ED53DB25D8F, F0C4195D45FF4AC5, ADD5F125E100AECE);
		}

		::System::Void UpdateVisibleProbes(::System::Int32 E78FB1320DABBB46, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe> F6D2153B408A6D18, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe>, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEVISIBLEPROBES_OFFSET))(this, E78FB1320DABBB46, F6D2153B408A6D18, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Int32 ComputeConvolutionFrames(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode A61DCDEF06AD7FF9, ::System::Int32 E6C297681FDDDD56)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTECONVOLUTIONFRAMES_OFFSET))(A61DCDEF06AD7FF9, E6C297681FDDDD56);
		}

		::System::Boolean CheckAndGrowAtlas()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CHECKANDGROWATLAS_OFFSET))(this);
		}

		::System::Void ClearProbeMetadata(::System::Int32 B49518F48510CFE1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARPROBEMETADATA_OFFSET))(this, B49518F48510CFE1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void UpdateGpuData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_UPDATEGPUDATA_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Int32 get_probeSizeMin()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMIN_OFFSET))(this);
		}

		::System::Void DisposeAllocators()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_DISPOSEALLOCATORS_OFFSET))(this);
		}

		static ::System::Int32 ComputeMaxUsableMipLevel(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEMAXUSABLEMIPLEVEL_OFFSET))(F0C4195D45FF4AC5);
		}

		static ::System::Int32 ComputeOnAtlasSize(::System::Int32 F7DE48F30D17D1AB)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEONATLASSIZE_OFFSET))(F7DE48F30D17D1AB);
		}

		::System::Boolean TryAllocate(::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation& ADD5F125E100AECE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_TRYALLOCATE_OFFSET))(this, F0C4195D45FF4AC5, ADD5F125E100AECE);
		}

		static ::System::Boolean HasProbeRotationChanged(::UnityEngine::Vector4 A773A1EFD37EFD6D, ::UnityEngine::Vector4 E479736429190317)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_HASPROBEROTATIONCHANGED_OFFSET))(A773A1EFD37EFD6D, E479736429190317);
		}

		/*
		static ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager Create()
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CREATE_OFFSET))();
		}
		*/

		::System::Boolean GrowRootNodes(::System::Int32 AB65330EAD5C5F94)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GROWROOTNODES_OFFSET))(this, AB65330EAD5C5F94);
		}

		::System::Int32 ComputeAllocationLevel(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEALLOCATIONLEVEL_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void BlitProbeToAtlas(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 F891C7BB47439D72)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_BLITPROBETOATLAS_OFFSET))(this, BA7C6ED53DB25D8F, F891C7BB47439D72);
		}

		static ::System::Boolean ResolveTODPair(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::System::Single F088F4DBE3ED2D28, ::System::Int32& A40FE4326F9EEEBC, ::System::Int32& F5B7A29234523EE7, ::System::Single& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*, ::System::Single, ::System::Int32&, ::System::Int32&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_RESOLVETODPAIR_OFFSET))(BE0B2D81074A31AD, F088F4DBE3ED2D28, A40FE4326F9EEEBC, F5B7A29234523EE7, E3528DD04464D710);
		}

		static ::System::Boolean IsTODProbe(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_ISTODPROBE_OFFSET))(BE0B2D81074A31AD);
		}

		::System::Void SelectAndPublishWaterProbe(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe> F6D2153B408A6D18, ::System::Int32 F2F41D5EA7DD8F4B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleReflectionProbe>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SELECTANDPUBLISHWATERPROBE_OFFSET))(this, BA7C6ED53DB25D8F, F6D2153B408A6D18, F2F41D5EA7DD8F4B);
		}

		::UnityEngine::RenderTexture* get_atlas()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_ATLAS_OFFSET))(this);
		}

		::System::Void ClearProbeMetadata_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CLEARPROBEMETADATA_1_OFFSET))(this);
		}

		static ::System::Void PrefilterSingleProbe(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::ComputeShader* F3DC472645C2314D)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ReflectionProbe*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_PREFILTERSINGLEPROBE_OFFSET))(BA7C6ED53DB25D8F, BE0B2D81074A31AD, F3DC472645C2314D);
		}

		::System::Boolean TryAllocateAndGrow(::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation& ADD5F125E100AECE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::Universal::ReflectionProbeArrayManager_ProbeAllocation&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_TRYALLOCATEANDGROW_OFFSET))(this, F0C4195D45FF4AC5, ADD5F125E100AECE);
		}

		::System::Int32 get_probeSizeMax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_PROBESIZEMAX_OFFSET))(this);
		}

		::System::Void set_probeSizeMin(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SET_PROBESIZEMIN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::BuddyAllocator CreateAllocator()
		{
			return ((::UnityEngine::Rendering::Universal::BuddyAllocator(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CREATEALLOCATOR_OFFSET))(this);
		}

		static ::System::Int32 ComputeBlendFrames(::System::Int32 B019A79D633EEF57, ::System::Int32 E6C297681FDDDD56)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_COMPUTEBLENDFRAMES_OFFSET))(B019A79D633EEF57, E6C297681FDDDD56);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_INIT_OFFSET))(this);
		}

		static ::System::Void InitializeAtlasArray(::UnityEngine::RenderTexture* AB52526FB1C5BADF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_INITIALIZEATLASARRAY_OFFSET))(AB52526FB1C5BADF);
		}

		::System::Void ResetProbeAllocations(::System::Int32 FB5AD6AC715B6599, ::System::Int32 F135A8B384AEC43E, ::System::Int32 EB77BF5F7B84434E, ::System::Int32 B4001F7F21683663)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_RESETPROBEALLOCATIONS_OFFSET))(this, FB5AD6AC715B6599, F135A8B384AEC43E, EB77BF5F7B84434E, B4001F7F21683663);
		}

		static ::System::Boolean get_FourFramesConvolution()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GET_FOURFRAMESCONVOLUTION_OFFSET))();
		}

		::System::Void SetupAllocators(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_SETUPALLOCATORS_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void CheckAndResetProbeAllocations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_CHECKANDRESETPROBEALLOCATIONS_OFFSET))(this);
		}

		static ::UnityEngine::Vector4 GetCustomProbeRotationInv(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEARRAYMANAGER_GETCUSTOMPROBEROTATIONINV_OFFSET))(BE0B2D81074A31AD);
		}
	};
}
