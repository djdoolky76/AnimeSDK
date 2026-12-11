#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_NPCHOUSESETTLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA1921A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NpcHouseSettleContext_TypeDefinitionIndex = 24027;

	class NpcHouseSettleContext : public ::System::Object
	{
	public:
		::System::Action* onSettleFail; // 0x10
		::System::Action* onSettleSuccess; // 0x18
		::System::UInt32 orderId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NPCHOUSESETTLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
