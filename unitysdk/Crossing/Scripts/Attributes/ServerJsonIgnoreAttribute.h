#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define CROSSING_SCRIPTS_ATTRIBUTES_SERVERJSONIGNOREATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F65430)

namespace Crossing::Scripts::Attributes
{
	inline static constexpr unsigned int ServerJsonIgnoreAttribute_TypeDefinitionIndex = 23523;

	class ServerJsonIgnoreAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_ATTRIBUTES_SERVERJSONIGNOREATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
