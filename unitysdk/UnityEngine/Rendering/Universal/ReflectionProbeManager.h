#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BuddyAllocator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeSubData.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeTimeSlicingMode.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTEBLENDFRAMES_OFFSET UNITYSDK_OFFSET(0x14E6FFB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTECONVOLUTIONFRAMES_OFFSET UNITYSDK_OFFSET(0x14E6DEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTEMAXUSABLEMIPLEVEL_OFFSET UNITYSDK_OFFSET(0x14E6E0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0x14E6E0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E6E8E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GETSCALEOFFSET_OFFSET UNITYSDK_OFFSET(0x14E72F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GET_ATLASRT_OFFSET UNITYSDK_OFFSET(0x14E6FFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GET_FOURFRAMESCONVOLUTION_OFFSET UNITYSDK_OFFSET(0x14E6DFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x14E6E180)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_MODULO_OFFSET UNITYSDK_OFFSET(0x14E6EBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_PREFILTERSINGLEPROBE_OFFSET UNITYSDK_OFFSET(0x14E6EC20)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_UPDATEGPUDATA_OFFSET UNITYSDK_OFFSET(0x14E6FFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E6E9F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeManager_TypeDefinitionIndex = 48100;

	struct alignas(8) ReflectionProbeManager
	{
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet__mip0Sampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0x29998, 2);
		}
		static ::UnityEngine::ComputeShader** StaticGet_prefilterCS()
		{
			return (::UnityEngine::ComputeShader**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0x299A0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_k_ScaleOffsets()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0x299A8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet__mipOtherSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0x299B0, 2);
		}
		static ::System::Int32* StaticGet__SubId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB0C, 1);
		}
		static ::System::Int32* StaticGet__BlitScaleBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB10, 1);
		}
		static ::System::Int32* StaticGet__BlitScaleBiasRt()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB14, 1);
		}
		static ::System::Int32* StaticGet__Cubemap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB18, 1);
		}
		static ::System::Int32* StaticGet__Size()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB1C, 1);
		}
		static ::System::Int32* StaticGet__Current()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB20, 1);
		}
		static ::System::Int32* StaticGet__History()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB24, 1);
		}
		static ::System::Int32* StaticGet__OctamapSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB28, 1);
		}
		static ::System::Int32* StaticGet__Octamap()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB2C, 1);
		}
		static ::System::Int32* StaticGet__HistoryWeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB30, 1);
		}
		static ::System::Int32* StaticGet__PrefilterRoughness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB34, 1);
		}
		static ::System::Int32* StaticGet__CubemapSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeManager_TypeDefinitionIndex)->GetStaticField(0xBB38, 1);
		}
		// static const ::System::Int32 k_MaxMipCount = 0x6; // 0x0
		::Unity::Mathematics::int2 m_Resolution; // 0x10
		::UnityEngine::RenderTexture* m_AtlasTexture0; // 0x18
		::UnityEngine::RenderTexture* m_AtlasTexture1; // 0x20
		::UnityEngine::Rendering::Universal::BuddyAllocator m_AtlasAllocator; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* m_Cache; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_WarningCache; // 0x58
		::System::Collections::Generic::List_1<::System::Int32>* m_NeedsUpdate; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* m_NeedsRemove; // 0x68
		::UnityEngine::Rendering::Universal::ReflectionProbeSubData _reflProbeData; // 0x70

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Int32 ComputeConvolutionFrames(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode A61DCDEF06AD7FF9, ::System::Int32 E6C297681FDDDD56)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTECONVOLUTIONFRAMES_OFFSET))(A61DCDEF06AD7FF9, E6C297681FDDDD56);
		}

		static ::System::Int32 ComputeMaxUsableMipLevel(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTEMAXUSABLEMIPLEVEL_OFFSET))(F0C4195D45FF4AC5);
		}

		/*
		static ::UnityEngine::Rendering::Universal::ReflectionProbeManager Create(::UnityEngine::ComputeShader* F3DC472645C2314D)
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeManager(*)(::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_CREATE_OFFSET))(F3DC472645C2314D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean get_FourFramesConvolution()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GET_FOURFRAMESCONVOLUTION_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_INIT_OFFSET))(this);
		}

		static ::System::Single modulo(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_MODULO_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void PrefilterSingleProbe(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_PREFILTERSINGLEPROBE_OFFSET))(BA7C6ED53DB25D8F, BE0B2D81074A31AD);
		}

		::UnityEngine::RenderTexture* get_atlasRT()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GET_ATLASRT_OFFSET))(this);
		}

		::System::Int32 ComputeBlendFrames(::System::Int32 B019A79D633EEF57, ::System::Int32 E6C297681FDDDD56)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_COMPUTEBLENDFRAMES_OFFSET))(this, B019A79D633EEF57, E6C297681FDDDD56);
		}

		::System::Void UpdateGpuData(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_UPDATEGPUDATA_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::Unity::Mathematics::float4 GetScaleOffset(::System::Int32 B87F71C1D8C0A03E, ::System::Int32 AB71030981DC2F66, ::System::Boolean BD94809A54A55C30)
		{
			return ((::Unity::Mathematics::float4(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBEMANAGER_GETSCALEOFFSET_OFFSET))(this, B87F71C1D8C0A03E, AB71030981DC2F66, BD94809A54A55C30);
		}
	};
}
