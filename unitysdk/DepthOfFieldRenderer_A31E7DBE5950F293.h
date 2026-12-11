#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace UnityEngine { class Material; }

#define DEPTHOFFIELDRENDERER_A31E7DBE5950F293__CTOR_OFFSET UNITYSDK_OFFSET(0x14E25A00)

inline static constexpr unsigned int DepthOfFieldRenderer_A31E7DBE5950F293_TypeDefinitionIndex = 47889;

class DepthOfFieldRenderer_A31E7DBE5950F293 : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* E5BC308C451E4785; // 0x10
	::UnityEngine::Material* B81365029BF3C26C; // 0x18
	::System::Boolean BE1DC579879BDB4E; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Rendering::Universal::DepthOfFieldMode BA032FAD11A201AD; // 0x24
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle FC8E20D48FCB680F; // 0x28
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E25E48D605059805; // 0x30
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AB984F059B08128E; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BBDA09DE7FD73909; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPTHOFFIELDRENDERER_A31E7DBE5950F293__CTOR_OFFSET))(this);
	}
};
