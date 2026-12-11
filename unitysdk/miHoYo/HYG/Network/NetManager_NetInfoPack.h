#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_NETINFOPACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB04BEF0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_NetInfoPack_TypeDefinitionIndex = 6021;

	class NetManager_NetInfoPack : public ::System::Object
	{
	public:
		::System::String* noTxt; // 0x10
		::System::Action* closeCb; // 0x18
		::System::Action* noCb; // 0x20
		::System::Action* yesCb; // 0x28
		::System::String* msg; // 0x30
		::System::String* yesTxt; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_NETINFOPACK__CTOR_OFFSET))(this);
		}
	};
}
