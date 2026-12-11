#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_CREATEPLAYERCTRL_AC0168086687D77F_A832A66C5DA5DF54_OFFSET UNITYSDK_OFFSET(0xADB2D70)
#define MIHOYO_HYG_CREATEPLAYERCTRL_AC0168086687D77F__CTOR_OFFSET UNITYSDK_OFFSET(0xADB26C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerCtrl_AC0168086687D77F_TypeDefinitionIndex = 5186;

	class CreatePlayerCtrl_AC0168086687D77F : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_AC0168086687D77F__CTOR_OFFSET))(this);
		}

		::System::Void A832A66C5DA5DF54()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_AC0168086687D77F_A832A66C5DA5DF54_OFFSET))(this);
		}
	};
}
