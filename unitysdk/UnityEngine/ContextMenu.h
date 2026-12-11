#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_CONTEXTMENU__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1506FAE0)
#define UNITYENGINE_CONTEXTMENU__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1506FAF0)
#define UNITYENGINE_CONTEXTMENU__CTOR_OFFSET UNITYSDK_OFFSET(0x1506FAD0)

namespace UnityEngine
{
	inline static constexpr unsigned int ContextMenu_TypeDefinitionIndex = 52429;

	class ContextMenu : public ::System::Attribute
	{
	public:
		::System::String* menuItem; // 0x10
		::System::Boolean validate; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 priority; // 0x1C

		::System::Void _ctor(::System::String* AF7B2F67FC82ADD5, ::System::Boolean E8A89BDAE5CED651, ::System::Int32 A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTEXTMENU__CTOR_OFFSET))(this, AF7B2F67FC82ADD5, E8A89BDAE5CED651, A299E782D6C666C7);
		}

		::System::Void _ctor_1(::System::String* AF7B2F67FC82ADD5, ::System::Boolean E8A89BDAE5CED651)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTEXTMENU__CTOR_1_OFFSET))(this, AF7B2F67FC82ADD5, E8A89BDAE5CED651);
		}

		::System::Void _ctor_2(::System::String* AF7B2F67FC82ADD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTEXTMENU__CTOR_2_OFFSET))(this, AF7B2F67FC82ADD5);
		}
	};
}
