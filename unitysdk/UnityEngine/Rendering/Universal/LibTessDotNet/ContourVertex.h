#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/Vec3.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_CONTOURVERTEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14E426B0)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int ContourVertex_TypeDefinitionIndex = 47966;

	struct alignas(8) ContourVertex
	{
		::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 Position; // 0x10
		::System::Byte _padding0[0x4];
		::System::Object* Data; // 0x20

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_CONTOURVERTEX_TOSTRING_OFFSET))(this);
		}
	};
}
