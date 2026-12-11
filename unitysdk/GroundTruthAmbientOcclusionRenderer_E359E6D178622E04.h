#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SSAO_RenderResolution.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_E359E6D178622E04__CTOR_OFFSET UNITYSDK_OFFSET(0x14D47950)

inline static constexpr unsigned int GroundTruthAmbientOcclusionRenderer_E359E6D178622E04_TypeDefinitionIndex = 47345;

class GroundTruthAmbientOcclusionRenderer_E359E6D178622E04 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::SSAO_RenderResolution FA07F936A4226868; // 0x18
	::System::Boolean A8F839D02B946981; // 0x1C
	::System::Boolean A28AE8E25EF04884; // 0x1D
	::System::Boolean ABBAA0B99BB99A10; // 0x1E
	::System::Boolean E37265DD959BB945; // 0x1F
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E6E7475D96CE7A1A; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A3A86EDAC6A6B789; // 0x28
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AEE9C9B959DF5FC9; // 0x30
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A4BC8DC905746155; // 0x38
	::SSAO_RenderResolution A6BD029649DD8E71; // 0x40
	::System::Int32 BF8B844E8C047E45; // 0x44
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EACE1C00B4470A0E; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AFD88C8D8F33493F; // 0x50
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle BE87596E939B06EB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GROUNDTRUTHAMBIENTOCCLUSIONRENDERER_E359E6D178622E04__CTOR_OFFSET))(this);
	}
};
