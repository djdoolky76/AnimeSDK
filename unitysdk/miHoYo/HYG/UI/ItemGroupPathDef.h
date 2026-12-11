#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_ITEMGROUPPATHDEF__CTOR_OFFSET UNITYSDK_OFFSET(0xC679440)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ItemGroupPathDef_TypeDefinitionIndex = 13702;

	class ItemGroupPathDef : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::String* path; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPPATHDEF__CTOR_OFFSET))(this);
		}
	};
}
