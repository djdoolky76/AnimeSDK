#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB7773D0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int FocusedUIStyleRegistry_Entry_TypeDefinitionIndex = 8707;

	class FocusedUIStyleRegistry_Entry : public ::System::Object
	{
	public:
		::System::Int32 hash; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* prefabName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
