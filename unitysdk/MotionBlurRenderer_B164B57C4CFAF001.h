#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define MOTIONBLURRENDERER_B164B57C4CFAF001__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFCA90)

inline static constexpr unsigned int MotionBlurRenderer_B164B57C4CFAF001_TypeDefinitionIndex = 47804;

class MotionBlurRenderer_B164B57C4CFAF001 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E25B3D9FB4C7B05A; // 0x18
	::System::Int32 AC63F4234E5AC364; // 0x20
	::System::Boolean ECAA3AB1FADBD6AB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOTIONBLURRENDERER_B164B57C4CFAF001__CTOR_OFFSET))(this);
	}
};
