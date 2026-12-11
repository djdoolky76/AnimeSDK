#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/Utils/NetSerializer_CustomType.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_CustomTypeStatic_1_TypeDefinitionIndex = 46232;

	template <typename T>
	class NetSerializer_CustomTypeStatic_1 : public ::FlyingWormConsole3::LiteNetLib::Utils::NetSerializer_CustomType
	{
	public:
		::System::Action_2<::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Object*>* _writer; // 0x0
		::System::Func_2<::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Object*>* _reader; // 0x0
	};
}
