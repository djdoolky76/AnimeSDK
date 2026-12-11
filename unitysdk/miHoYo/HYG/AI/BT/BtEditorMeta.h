#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_BT_BTEDITORMETA__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F1AE0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BtEditorMeta_TypeDefinitionIndex = 9388;

	class BtEditorMeta : public ::System::Object
	{
	public:
		::System::String* shortName; // 0x10
		::System::Boolean isTestable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTEDITORMETA__CTOR_OFFSET))(this);
		}
	};
}
