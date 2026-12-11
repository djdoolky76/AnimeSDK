#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ArgumentException.h"

namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_INVALIDPACKETEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8520E60)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int InvalidPacketException_TypeDefinitionIndex = 46909;

	class InvalidPacketException : public ::System::ArgumentException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_INVALIDPACKETEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
