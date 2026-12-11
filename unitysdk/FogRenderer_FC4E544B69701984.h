#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define FOGRENDERER_FC4E544B69701984__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4ED60)

inline static constexpr unsigned int FogRenderer_FC4E544B69701984_TypeDefinitionIndex = 47369;

class FogRenderer_FC4E544B69701984 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Vector4 F97572B5265C0C46; // 0x18
	::UnityEngine::Vector4 A6097F0EF08F0677; // 0x28
	::UnityEngine::Vector4 F0A7EC05908EEA1E; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B8960EC9FBA4B90B; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E204FA0082E7C38B; // 0x50
	::UnityEngine::Vector4 B93FCA692CD0981E; // 0x58
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle B5B995ACEA0185B1; // 0x68
	::UnityEngine::Vector2Int E925999A34B06886; // 0x70
	::UnityEngine::Vector4 EB1A74F8FC789C47; // 0x78
	::UnityEngine::Vector4 A1B923086252FD42; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGRENDERER_FC4E544B69701984__CTOR_OFFSET))(this);
	}
};
