#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DBufferSettings; }
namespace UnityEngine::Rendering::Universal { class DecalDrawDBufferSystem; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D18940)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D19590)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DBUFFERCOLORHANDLES_OFFSET UNITYSDK_OFFSET(0x14D19490)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DBUFFERDEPTH_OFFSET UNITYSDK_OFFSET(0x14D19D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DEPTHHANDLE_OFFSET UNITYSDK_OFFSET(0x14D19480)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14D18AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D19D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14D19330)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D18D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SET_DBUFFERCOLORHANDLES_OFFSET UNITYSDK_OFFSET(0x14D18D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SET_DEPTHHANDLE_OFFSET UNITYSDK_OFFSET(0x14D194A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D194B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D18BA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DBufferRenderPass_TypeDefinitionIndex = 47203;

	class DBufferRenderPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::String** StaticGet_s_DBufferDepthName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DBufferRenderPass_TypeDefinitionIndex)->GetStaticField(0x28978, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_DBufferNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DBufferRenderPass_TypeDefinitionIndex)->GetStaticField(0x28980, 2);
		}
		::UnityEngine::Rendering::RTHandle* _depthHandle_k__BackingField; // 0xE0
		::UnityEngine::Material* m_DBufferClear; // 0xE8
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* _dBufferColorHandles_k__BackingField; // 0xF8
		::UnityEngine::Rendering::Universal::DecalDrawDBufferSystem* m_DrawSystem; // 0x100
		::UnityEngine::Rendering::Universal::DBufferSettings* m_Settings; // 0x108
		::UnityEngine::Rendering::RTHandle* m_DBufferDepth; // 0x110
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x118
		::UnityEngine::Rendering::ProfilingSampler* m_DBufferClearSampler; // 0x120
		::System::Boolean m_DecalLayers; // 0x128
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x12C

		::System::Void _ctor(::UnityEngine::Material* A53883B12B5F1FCB, ::UnityEngine::Rendering::Universal::DBufferSettings* A2EE92131F221271, ::UnityEngine::Rendering::Universal::DecalDrawDBufferSystem* F4EE90E912F13668, ::System::Boolean E9437E9643804722)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Rendering::Universal::DBufferSettings*, ::UnityEngine::Rendering::Universal::DecalDrawDBufferSystem*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS__CTOR_OFFSET))(this, A53883B12B5F1FCB, A2EE92131F221271, F4EE90E912F13668, E9437E9643804722);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS__CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void set_dBufferColorHandles(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SET_DBUFFERCOLORHANDLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* ADE23CB0EC71D705)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SETUP_OFFSET))(this, F8200853BC1864A9, ADE23CB0EC71D705);
		}

		::System::Void Setup_1(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SETUP_1_OFFSET))(this, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::RTHandle* get_depthHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DEPTHHANDLE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* get_dBufferColorHandles()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DBUFFERCOLORHANDLES_OFFSET))(this);
		}

		::System::Void set_depthHandle(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_SET_DEPTHHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* get_dBufferDepth()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_GET_DBUFFERDEPTH_OFFSET))(this);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DBUFFERRENDERPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}
	};
}
