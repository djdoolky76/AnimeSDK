#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"

namespace System { class String; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CFA820)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CFA850)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFA800)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int ComputeBufferDesc_TypeDefinitionIndex = 54485;

	struct alignas(8) ComputeBufferDesc
	{
		::System::Int32 count; // 0x10
		::System::Int32 stride; // 0x14
		::UnityEngine::ComputeBufferType type; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* name; // 0x20

		::System::Void _ctor(::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC__CTOR_OFFSET))(this, A8641AFB2F850245, B6B4E1B47EED2F9D);
		}

		::System::Void _ctor_1(::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D, ::UnityEngine::ComputeBufferType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC__CTOR_1_OFFSET))(this, A8641AFB2F850245, B6B4E1B47EED2F9D, F001312809ED3B48);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERDESC_GETHASHCODE_OFFSET))(this);
		}
	};
}
