#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEREXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14E649D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClipperException_TypeDefinitionIndex = 48065;

	class ClipperException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* BE1ED5776B06FE5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLIPPEREXCEPTION__CTOR_OFFSET))(this, BE1ED5776B06FE5C);
		}
	};
}
