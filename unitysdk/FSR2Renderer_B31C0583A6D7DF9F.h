#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define FSR2RENDERER_B31C0583A6D7DF9F__CTOR_OFFSET UNITYSDK_OFFSET(0x14D98710)

inline static constexpr unsigned int FSR2Renderer_B31C0583A6D7DF9F_TypeDefinitionIndex = 47584;

class FSR2Renderer_B31C0583A6D7DF9F : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::Il2CppArray<::System::Single>* F98908C7A3A8E409; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B088297DD8FC3827; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B34DCCE44C8EED6C; // 0x28
	::System::Boolean AE439B1DD5CEE97F; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 A49A55C10B2E1BEE; // 0x34
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FC93E1AF579C922E; // 0x38
	::System::Single A896E4C61C6E34A0; // 0x40
	::System::Single FB8B2065B6678346; // 0x44
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E7FA492A79EDDB99; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E25B3D9FB4C7B05A; // 0x50
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BE3CFEB9E7B0EC0B; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FSR2RENDERER_B31C0583A6D7DF9F__CTOR_OFFSET))(this);
	}
};
