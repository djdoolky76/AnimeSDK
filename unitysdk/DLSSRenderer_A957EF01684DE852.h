#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_Parameters.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_ViewResourceHandles.h"

namespace UnityEngine { class Material; }

#define DLSSRENDERER_A957EF01684DE852__CTOR_OFFSET UNITYSDK_OFFSET(0x14E634B0)

inline static constexpr unsigned int DLSSRenderer_A957EF01684DE852_TypeDefinitionIndex = 48058;

class DLSSRenderer_A957EF01684DE852 : public ::System::Object
{
public:
	::UnityEngine::Material* B81365029BF3C26C; // 0x10
	::UnityEngine::Rendering::Universal::DLSSPass_Parameters ADEAA7EFA6EC9F9F; // 0x18
	::UnityEngine::Rendering::Universal::DLSSPass_ViewResourceHandles B2BC701C2420007D; // 0x3D8
	::System::Boolean EA752D36A3B77F90; // 0x3E8
	::System::Byte _padding0[0x3];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle F4AE600C90A75BB2; // 0x3EC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLSSRENDERER_A957EF01684DE852__CTOR_OFFSET))(this);
	}
};
