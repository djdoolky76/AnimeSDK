#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

class SkyRenderer;
namespace UnityEngine { class ComputeShader; }

#define SKYOCTAPASS_A1D2A3C527740FA9__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6DDE0)

inline static constexpr unsigned int SkyOctaPass_A1D2A3C527740FA9_TypeDefinitionIndex = 48091;

class SkyOctaPass_A1D2A3C527740FA9 : public ::System::Object
{
public:
	::SkyRenderer* F345D8DC6C3975CB; // 0x10
	::UnityEngine::ComputeShader* BD8D3EE53DD0EA29; // 0x18
	::System::Int32 A1A5AD07E9DB96D7; // 0x20
	::System::Int32 F0C4195D45FF4AC5; // 0x24
	::System::Boolean AAA3DE0D4CC5F575; // 0x28
	::System::Boolean F76933F31D25358C; // 0x29
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B54179EF2F8C0BDA; // 0x2C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FE218472D6E726D4; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYOCTAPASS_A1D2A3C527740FA9__CTOR_OFFSET))(this);
	}
};
