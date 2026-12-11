#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Drawing/Color.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_SHOWTIPSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B3850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ShowTipsContext_TypeDefinitionIndex = 8820;

	class ShowTipsContext : public ::System::Object
	{
	public:
		::System::Drawing::Color txtColor; // 0x10
		::System::String* txt; // 0x28
		::System::Single duration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SHOWTIPSCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
