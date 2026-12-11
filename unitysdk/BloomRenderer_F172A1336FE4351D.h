#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define BLOOMRENDERER_F172A1336FE4351D__CTOR_OFFSET UNITYSDK_OFFSET(0x14D54FD0)

inline static constexpr unsigned int BloomRenderer_F172A1336FE4351D_TypeDefinitionIndex = 47401;

class BloomRenderer_F172A1336FE4351D : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* A5374C0B37B3081E; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x18
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* A6E64167F4706DAD; // 0x20
	::System::Int32 A9319F94484B7320; // 0x28
	::System::Boolean B6D8832C2F83F3DC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOOMRENDERER_F172A1336FE4351D__CTOR_OFFSET))(this);
	}
};
