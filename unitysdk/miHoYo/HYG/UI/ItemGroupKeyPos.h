#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_ITEMGROUPKEYPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xC335270)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ItemGroupKeyPos_TypeDefinitionIndex = 12327;

	class ItemGroupKeyPos : public ::System::Object
	{
	public:
		// static const ::System::String* ItemKey; // 0x0
		::System::String* key; // 0x10
		::UnityEngine::Vector2 pos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPKEYPOS__CTOR_OFFSET))(this);
		}
	};
}
