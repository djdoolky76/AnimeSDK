#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class HeightMapTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyDepthPass; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_ForwardTerrainPass; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_GetHeightMapTerrainDataDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class HeightMapTerrainFeature_PrepareTerrainPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E9AFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E9BFA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E9D420)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_ENSUREPOSTTERRAINCOPYDEPTHPASS_OFFSET UNITYSDK_OFFSET(0x14E9BC10)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_RELEASEANDCREATEBUFFER_OFFSET UNITYSDK_OFFSET(0x14E9AED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9AF50)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int HeightMapTerrainFeature_TypeDefinitionIndex = 48221;

	class HeightMapTerrainFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_GetHeightMapTerrainDataDelegate** StaticGet_GetHeightMapTerrainData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_GetHeightMapTerrainDataDelegate**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainFeature_TypeDefinitionIndex)->GetStaticField(0x9D28, 2);
		}
		// static const ::System::Int32 NODE_LIST_CAPACITY = 0x800; // 0x0
		// static const ::System::Int32 FINAL_NODE_LIST_CAPACITY = 0x1000; // 0x0
		// static const ::System::Int32 PATCH_CACHE_MAP_SIZE = 0x40; // 0x0
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PassSettings* passSettings; // 0x20
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_PrepareTerrainPass* _prepareTerrainPass; // 0x28
		::UnityEngine::Rendering::Universal::Internal::HeightMapTerrainFeature_ForwardTerrainPass* _forwardTerrainPass; // 0x30
		::UnityEngine::Rendering::Universal::Internal::CopyDepthPass* _postTerrainCopyDepthPass; // 0x38
		::UnityEngine::Material* _copyDepthMaterial; // 0x40
		::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* _persistentData; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseAndCreateBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D, ::UnityEngine::ComputeBufferType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*&, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_RELEASEANDCREATEBUFFER_OFFSET))(this, BB05D173188559F3, A8641AFB2F850245, B6B4E1B47EED2F9D, F001312809ED3B48);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void EnsurePostTerrainCopyDepthPass()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_ENSUREPOSTTERRAINCOPYDEPTHPASS_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_HEIGHTMAPTERRAINFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
