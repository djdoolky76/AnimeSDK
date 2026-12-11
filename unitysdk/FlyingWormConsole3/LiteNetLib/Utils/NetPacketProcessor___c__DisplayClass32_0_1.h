#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor___c__DisplayClass32_0_1_TypeDefinitionIndex = 46262;

	template <typename T>
	class NetPacketProcessor___c__DisplayClass32_0_1 : public ::System::Object
	{
	public:
		T reference; // 0x0
		::System::Action_1<::System::Object*>* onReceive; // 0x0
	};
}
