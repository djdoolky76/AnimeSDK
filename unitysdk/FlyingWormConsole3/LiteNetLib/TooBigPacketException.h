#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/InvalidPacketException.h"

namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_TOOBIGPACKETEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x838A730)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int TooBigPacketException_TypeDefinitionIndex = 46035;

	class TooBigPacketException : public ::FlyingWormConsole3::LiteNetLib::InvalidPacketException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_TOOBIGPACKETEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
