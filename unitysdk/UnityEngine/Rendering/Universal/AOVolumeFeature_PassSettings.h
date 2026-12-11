#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D97080)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AOVolumeFeature_PassSettings_TypeDefinitionIndex = 47579;

	class AOVolumeFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::String*>* shaderTags; // 0x18
		::UnityEngine::LayerMask layerMask; // 0x20
		::System::UInt32 renderingLayerMask; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_AOVOLUMEFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
