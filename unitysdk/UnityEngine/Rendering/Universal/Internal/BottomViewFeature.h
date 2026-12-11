#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class BottomViewFeature_BottomViewPass; }
namespace UnityEngine::Rendering::Universal::Internal { class BottomViewFeature_BottomViewPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DC7ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DC7CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DC7E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7D70)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BottomViewFeature_TypeDefinitionIndex = 47706;

	class BottomViewFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass_Settings* settings; // 0x28
		::UnityEngine::Material* _canvasMaterial; // 0x30
		::UnityEngine::Rendering::Universal::Internal::BottomViewFeature_BottomViewPass* _bottomViewPass; // 0x38
		::UnityEngine::Vector3 _playerPosition; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
