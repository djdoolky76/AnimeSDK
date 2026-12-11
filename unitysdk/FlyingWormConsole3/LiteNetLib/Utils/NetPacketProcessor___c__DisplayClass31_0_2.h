#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor___c__DisplayClass31_0_2_TypeDefinitionIndex = 46261;

	template <typename T1, typename T2>
	class NetPacketProcessor___c__DisplayClass31_0_2 : public ::System::Object
	{
	public:
		T1 reference; // 0x0
		::System::Action_2<::System::Object*, ::System::Object*>* onReceive; // 0x0
	};
}
