#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MINMAXSLIDERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFF2B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MinMaxSliderAttribute_TypeDefinitionIndex = 48402;

	class MinMaxSliderAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Single F9A4B8BE36964FBB, ::System::Single E4E3FB031173C8B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MINMAXSLIDERATTRIBUTE__CTOR_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4);
		}
	};
}
