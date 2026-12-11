#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Material; }

#define SMAARENDERER_E24ED38CB8672EC0__CTOR_OFFSET UNITYSDK_OFFSET(0x14D80B40)

inline static constexpr unsigned int SMAARenderer_E24ED38CB8672EC0_TypeDefinitionIndex = 47532;

class SMAARenderer_E24ED38CB8672EC0 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F6D215904941B06F; // 0x18
	::UnityEngine::Rect E87B1DC4EC6E06F4; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F6963518A41BF65D; // 0x30
	::System::Boolean F25270511DC222E1; // 0x38
	::System::Boolean F377F18DF1E9FDD3; // 0x39
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A51294001E63205F; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMAARENDERER_E24ED38CB8672EC0__CTOR_OFFSET))(this);
	}
};
