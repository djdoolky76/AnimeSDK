#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/Utils/NetSerializer_CustomType.h"

namespace System { class Object; }
namespace System { template <typename T> class Func_1; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_CustomTypeClass_1_TypeDefinitionIndex = 46231;

	template <typename T>
	class NetSerializer_CustomTypeClass_1 : public ::FlyingWormConsole3::LiteNetLib::Utils::NetSerializer_CustomType
	{
	public:
		::System::Func_1<::System::Object*>* _constructor; // 0x0
	};
}
