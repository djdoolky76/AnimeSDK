#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderQueueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_OBJECTFILTERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E60920)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ObjectFilterSettings_TypeDefinitionIndex = 48141;

	class ObjectFilterSettings : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::Universal::RenderQueueType renderQueueType; // 0x10
		::UnityEngine::LayerMask layerMask; // 0x14
		::System::UInt32 renderingLayerMask; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* lightModeTags; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OBJECTFILTERSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
