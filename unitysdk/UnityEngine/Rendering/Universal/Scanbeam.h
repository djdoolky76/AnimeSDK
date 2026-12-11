#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SCANBEAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB7A70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Scanbeam_TypeDefinitionIndex = 47659;

	class Scanbeam : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Scanbeam* Next; // 0x10
		::System::Int64 Y; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCANBEAM__CTOR_OFFSET))(this);
		}
	};
}
