#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Network { class NetReqOverlayUGUI; }

#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_F4FFF736B63920CA_A205D935E682BCF6_OFFSET UNITYSDK_OFFSET(0x9AB8D50)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_F4FFF736B63920CA__CTOR_OFFSET UNITYSDK_OFFSET(0x9AB31D0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetReqOverlayUGUI_F4FFF736B63920CA_TypeDefinitionIndex = 2279;

	class NetReqOverlayUGUI_F4FFF736B63920CA : public ::System::Object
	{
	public:
		::miHoYo::HYG::Network::NetReqOverlayUGUI* BC616BB28EA26010; // 0x10
		::System::Int32 B3851F917B499A71; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_F4FFF736B63920CA__CTOR_OFFSET))(this);
		}

		::System::Void A205D935E682BCF6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_F4FFF736B63920CA_A205D935E682BCF6_OFFSET))(this);
		}
	};
}
