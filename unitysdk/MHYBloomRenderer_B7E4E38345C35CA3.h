#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MHYBloom;
namespace UnityEngine { class Material; }

#define MHYBLOOMRENDERER_B7E4E38345C35CA3__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8D620)

inline static constexpr unsigned int MHYBloomRenderer_B7E4E38345C35CA3_TypeDefinitionIndex = 48185;

class MHYBloomRenderer_B7E4E38345C35CA3 : public ::System::Object
{
public:
	::MHYBloom* A2EE92131F221271; // 0x10
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* EFD01168A96DFC18; // 0x18
	::UnityEngine::Material* B8FA334D4B782025; // 0x20
	::Il2CppArray<::System::Object*>* EB30A6395117650C; // 0x28
	::UnityEngine::Material* B9D5FBC3DCFB0891; // 0x30
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F618F2FAE263AA28; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E2DF1B1D5DDE93E8; // 0x40
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F8A3A65D8DA11A73; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A60AF610F2E8862E; // 0x50
	::System::Int32 EB97429EA3278FA9; // 0x58
	::System::Int32 E874BBF0A5339AEB; // 0x5C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EB435D3CAC4813C7; // 0x60
	::System::Int32 AF0F7BEA365F964E; // 0x68
	::System::Int32 E52AC9E77B7CF347; // 0x6C
	::UnityEngine::Vector2 ABF64B1CFB6FDC45; // 0x70
	::System::Int32 E1C7A74444D6045D; // 0x78
	::System::Int32 A53B2715F005D930; // 0x7C
	::System::Int32 B4F1A61C947FEC2E; // 0x80
	::System::Boolean F6C3D56214D433DF; // 0x84
	::System::Boolean A83AB996A5BC377A; // 0x85
	::System::Boolean A19EA38D5D414EE6; // 0x86
	::System::Byte _padding0[0x1];
	::System::Int32 F08D9CDBF180F71F; // 0x88
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F9E1182760B5E1E7; // 0x8C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AA7F260A162839C7; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYBLOOMRENDERER_B7E4E38345C35CA3__CTOR_OFFSET))(this);
	}
};
