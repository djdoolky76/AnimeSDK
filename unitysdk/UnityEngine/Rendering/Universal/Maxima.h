#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MAXIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61FA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Maxima_TypeDefinitionIndex = 48044;

	class Maxima : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Maxima* Next; // 0x10
		::UnityEngine::Rendering::Universal::Maxima* Prev; // 0x18
		::System::Int64 X; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MAXIMA__CTOR_OFFSET))(this);
		}
	};
}
