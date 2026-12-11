#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_DISPLAYINFOATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CABF30)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DisplayInfoAttribute_TypeDefinitionIndex = 54278;

	class DisplayInfoAttribute : public ::System::Attribute
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 order; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DISPLAYINFOATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
