#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Type; }
namespace System::Reflection { class PropertyInfo; }

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_EnumByteSerializer_1_TypeDefinitionIndex = 46226;

	template <typename T>
	class NetSerializer_EnumByteSerializer_1
	{
	public:
		::System::Reflection::PropertyInfo* Property; // 0x0
		::System::Type* PropertyType; // 0x0
	};
}
