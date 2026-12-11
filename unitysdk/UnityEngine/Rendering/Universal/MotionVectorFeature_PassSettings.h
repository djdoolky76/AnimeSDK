#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61A90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionVectorFeature_PassSettings_TypeDefinitionIndex = 48039;

	class MotionVectorFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Shader* cameraMotionVectorShader; // 0x10
		::UnityEngine::Shader* objectMotionVectorShader; // 0x18
		::System::Boolean clearBuffer; // 0x20
		::System::Boolean includeCharacterOutline; // 0x21
		::System::Byte _padding0[0x2];
		::System::UInt32 renderingLayer; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONVECTORFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
