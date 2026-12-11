#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/MainLoginType.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NETWORK_MAINLOGININFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD286110)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int MainLoginInfo_TypeDefinitionIndex = 17811;

	class MainLoginInfo : public ::System::Object
	{
	public:
		::System::Action* onEnable; // 0x10
		::System::Action_1<::System::UInt32>* onChoicePress; // 0x18
		::miHoYo::HYG::Network::MainLoginType type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_MAINLOGININFO__CTOR_OFFSET))(this);
		}
	};
}
