#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetPacketProcessor; }
namespace System { template <typename T1, typename T2> class Action_2; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor___c__DisplayClass28_0_2_TypeDefinitionIndex = 46258;

	template <typename T1, typename T2>
	class NetPacketProcessor___c__DisplayClass28_0_2 : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::Utils::NetPacketProcessor* __4__this; // 0x0
		T1 reference; // 0x0
		::System::Action_2<::System::Object*, ::System::Object*>* onReceive; // 0x0
	};
}
