#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal::Internal { class DrawObjectsPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7E250)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DrawObjectsPass_PassData_TypeDefinitionIndex = 47523;

	class DrawObjectsPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData m_RenderingData; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0x4B8
		::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass* pass; // 0x4C0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x4C8
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_Depth; // 0x4E8
		::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock; // 0x4F0
		::System::Boolean m_ShouldTransparentsReceiveShadows; // 0x55C
		::System::Boolean m_IsOpaque; // 0x55D
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_Albedo; // 0x560

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
