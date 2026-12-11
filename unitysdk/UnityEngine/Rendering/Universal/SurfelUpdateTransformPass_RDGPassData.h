#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RDGPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F02E50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelUpdateTransformPass_RDGPassData_TypeDefinitionIndex = 48413;

	class SurfelUpdateTransformPass_RDGPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* PerFrameData; // 0x10
		::UnityEngine::Matrix4x4 worldToCamera; // 0x18
		::UnityEngine::Matrix4x4 worldToUV; // 0x58
		::UnityEngine::Vector3 CameraPos; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELUPDATETRANSFORMPASS_RDGPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
