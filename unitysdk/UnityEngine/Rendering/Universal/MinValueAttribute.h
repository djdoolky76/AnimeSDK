#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MINVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D533C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MinValueAttribute_TypeDefinitionIndex = 47393;

	class MinValueAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Double F9A4B8BE36964FBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MINVALUEATTRIBUTE__CTOR_OFFSET))(this, F9A4B8BE36964FBB);
		}
	};
}
