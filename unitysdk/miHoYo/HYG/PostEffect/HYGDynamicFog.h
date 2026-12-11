#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG_CREATEHYGFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0xA836870)
#define MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA837920)
#define MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG__CTOR_OFFSET UNITYSDK_OFFSET(0xA837900)

namespace miHoYo::HYG::PostEffect
{
	inline static constexpr unsigned int HYGDynamicFog_TypeDefinitionIndex = 3192;

	class HYGDynamicFog : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Camera* camera; // 0x20
		::UnityEngine::Shader* shader; // 0x28
		::UnityEngine::Material* blitMat; // 0x30
		::UnityEngine::Rendering::CommandBuffer* _cmd; // 0x38
		::UnityEngine::Mesh* _fullScreenMesh; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* CreateHYGFullScreenMesh(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG_CREATEHYGFULLSCREENMESH_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTEFFECT_HYGDYNAMICFOG_ONENABLE_OFFSET))(this);
		}
	};
}
