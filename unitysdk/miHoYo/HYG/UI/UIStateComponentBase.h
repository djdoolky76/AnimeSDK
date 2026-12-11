#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_UISTATECOMPONENTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB294B50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponentBase_TypeDefinitionIndex = 6911;

	class UIStateComponentBase : public ::System::Object
	{
	public:
		::System::Boolean inactive; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENTBASE__CTOR_OFFSET))(this);
		}
	};
}
