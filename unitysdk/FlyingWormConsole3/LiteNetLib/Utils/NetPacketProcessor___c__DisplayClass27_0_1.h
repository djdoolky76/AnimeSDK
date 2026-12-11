#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetPacketProcessor; }
namespace System { template <typename T> class Action_1; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor___c__DisplayClass27_0_1_TypeDefinitionIndex = 46257;

	template <typename T>
	class NetPacketProcessor___c__DisplayClass27_0_1 : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::Utils::NetPacketProcessor* __4__this; // 0x0
		T reference; // 0x0
		::System::Action_1<::System::Object*>* onReceive; // 0x0
	};
}
