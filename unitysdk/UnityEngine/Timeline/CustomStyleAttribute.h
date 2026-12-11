#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_TIMELINE_CUSTOMSTYLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE6960)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int CustomStyleAttribute_TypeDefinitionIndex = 59162;

	class CustomStyleAttribute : public ::System::Attribute
	{
	public:
		::System::String* ussStyle; // 0x10

		::System::Void _ctor(::System::String* F9DD184E7322C5CA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CUSTOMSTYLEATTRIBUTE__CTOR_OFFSET))(this, F9DD184E7322C5CA);
		}
	};
}
