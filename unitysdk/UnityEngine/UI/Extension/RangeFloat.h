#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UI_EXTENSION_RANGEFLOAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FFA83C0)
#define UNITYENGINE_UI_EXTENSION_RANGEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x1FFA8380)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int RangeFloat_TypeDefinitionIndex = 83853;

	class RangeFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_RANGEFLOAT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Single start, ::System::Single end)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_RANGEFLOAT__CTOR_1_OFFSET))(this, start, end);
		}
	};
}
