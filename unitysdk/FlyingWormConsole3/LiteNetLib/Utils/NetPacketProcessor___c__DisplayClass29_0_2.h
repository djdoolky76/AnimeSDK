#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor___c__DisplayClass29_0_2_TypeDefinitionIndex = 46259;

	template <typename T1, typename T2>
	class NetPacketProcessor___c__DisplayClass29_0_2 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Object*>* packetConstructor; // 0x0
		::System::Action_2<::System::Object*, ::System::Object*>* onReceive; // 0x0
	};
}
