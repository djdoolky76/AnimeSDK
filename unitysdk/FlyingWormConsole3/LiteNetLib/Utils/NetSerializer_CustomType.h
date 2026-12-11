#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER_CUSTOMTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x83E2710)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetSerializer_CustomType_TypeDefinitionIndex = 46229;

	class NetSerializer_CustomType : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETSERIALIZER_CUSTOMTYPE__CTOR_OFFSET))(this);
		}
	};
}
