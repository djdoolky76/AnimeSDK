#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderQueueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E60640)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPass_PassSettings_TypeDefinitionIndex = 48026;

	class SplatFeature_SplatPass_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::Universal::RenderQueueType renderQueueType; // 0x10
		::UnityEngine::LayerMask layerMask; // 0x14
		::System::UInt32 renderingLayerMask; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* passNames; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
