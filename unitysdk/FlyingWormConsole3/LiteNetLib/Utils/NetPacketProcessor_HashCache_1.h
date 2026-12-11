#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor_HashCache_1_TypeDefinitionIndex = 46253;

	template <typename T>
	class NetPacketProcessor_HashCache_1 : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet_Id()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(NetPacketProcessor_HashCache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
