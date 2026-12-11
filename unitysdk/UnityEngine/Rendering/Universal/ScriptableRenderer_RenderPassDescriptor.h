#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERPASSDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAEF40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_RenderPassDescriptor_TypeDefinitionIndex = 47610;

	struct alignas(4) ScriptableRenderer_RenderPassDescriptor
	{
		::System::Int32 w; // 0x10
		::System::Int32 h; // 0x14
		::System::Int32 samples; // 0x18
		::System::Int32 depthID; // 0x1C

		::System::Void _ctor(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E232FC5CE2DF1295, ::System::Int32 B923A709EC1D9E2D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERPASSDESCRIPTOR__CTOR_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E232FC5CE2DF1295, B923A709EC1D9E2D);
		}
	};
}
