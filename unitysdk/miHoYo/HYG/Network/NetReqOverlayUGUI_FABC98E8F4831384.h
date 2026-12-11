#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_FABC98E8F4831384_E37D6D3B4331E012_OFFSET UNITYSDK_OFFSET(0x9AB8E30)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_FABC98E8F4831384__CTOR_OFFSET UNITYSDK_OFFSET(0x9AB25F0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetReqOverlayUGUI_FABC98E8F4831384_TypeDefinitionIndex = 2280;

	class NetReqOverlayUGUI_FABC98E8F4831384 : public ::System::Object
	{
	public:
		::System::Action* FAB65F6CDEBC3357; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_FABC98E8F4831384__CTOR_OFFSET))(this);
		}

		::System::Void E37D6D3B4331E012()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_FABC98E8F4831384_E37D6D3B4331E012_OFFSET))(this);
		}
	};
}
