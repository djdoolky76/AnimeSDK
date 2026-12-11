#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/Utils/NetSerializer_CallType.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_FastCall_1_TypeDefinitionIndex = 46206;

	template <typename T>
	class NetSerializer_FastCall_1 : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::Utils::NetSerializer_CallType Type; // 0x0
	};
}
