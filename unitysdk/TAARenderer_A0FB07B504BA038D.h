#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

class TAARenderer_B1B917469B71BDBC;

#define TAARENDERER_A0FB07B504BA038D__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5EED0)

inline static constexpr unsigned int TAARenderer_A0FB07B504BA038D_TypeDefinitionIndex = 47437;

class TAARenderer_A0FB07B504BA038D : public ::System::Object
{
public:
	::TAARenderer_B1B917469B71BDBC* B138D5002B5DF10A; // 0x10
	::System::Boolean B88ED988A11F5724; // 0x18
	::System::Boolean A781D9666076EF3D; // 0x19
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F3C815ACEAF75528; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAARENDERER_A0FB07B504BA038D__CTOR_OFFSET))(this);
	}
};
