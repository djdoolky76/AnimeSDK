#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RENDERERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x12CD2F20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SelectiveSceneEffectController_RendererState_TypeDefinitionIndex = 27436;

	class SelectiveSceneEffectController_RendererState : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* properties; // 0x10
		::System::Int32 materialCount; // 0x18
		::System::Single appliedValue; // 0x1C
		::System::Boolean applied; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SELECTIVESCENEEFFECTCONTROLLER_RENDERERSTATE__CTOR_OFFSET))(this);
		}
	};
}
