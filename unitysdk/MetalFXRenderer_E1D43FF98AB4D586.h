#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define METALFXRENDERER_E1D43FF98AB4D586__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB39C0)

inline static constexpr unsigned int MetalFXRenderer_E1D43FF98AB4D586_TypeDefinitionIndex = 47640;

class MetalFXRenderer_E1D43FF98AB4D586 : public ::System::Object
{
public:
	::System::Boolean A5AC9F954FEF2ECE; // 0x10
	::System::Boolean A8675F917A2CFC46; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 B45B11B9D7B4E07F; // 0x14
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BC0AB79456BA090C; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3BFEC822C6B4AC6; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F4AE600C90A75BB2; // 0x28
	::UnityEngine::Vector2 E802BFADEB5D1483; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + METALFXRENDERER_E1D43FF98AB4D586__CTOR_OFFSET))(this);
	}
};
