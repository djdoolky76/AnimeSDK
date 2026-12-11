#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Fsr2DebugMode.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

class FSR2Renderer_B31C0583A6D7DF9F;

#define FSR2RENDERER_B754B24493ED9E92__CTOR_OFFSET UNITYSDK_OFFSET(0x14D98A50)

inline static constexpr unsigned int FSR2Renderer_B754B24493ED9E92_TypeDefinitionIndex = 47582;

class FSR2Renderer_B754B24493ED9E92 : public ::System::Object
{
public:
	::FSR2Renderer_B31C0583A6D7DF9F* ECEA8FD32C21A108; // 0x10
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F3C815ACEAF75528; // 0x18
	::System::Boolean FB77182DA39CE624; // 0x20
	::System::Boolean B88ED988A11F5724; // 0x21
	::System::Byte _padding0[0x2];
	::UnityEngine::Rendering::Universal::Fsr2DebugMode F0A2D4FE5B338FD1; // 0x24
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AD5D799E3B51B6A7; // 0x28
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B16A77B9C4EAF5A0; // 0x30
	::UnityEngine::RenderTextureDescriptor B1EEA610C89295C7; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FSR2RENDERER_B754B24493ED9E92__CTOR_OFFSET))(this);
	}
};
