#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_GET_ISEXTERNAL_OFFSET UNITYSDK_OFFSET(0x8548A40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x8548A20)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_SET_ISEXTERNAL_OFFSET UNITYSDK_OFFSET(0x8548A50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x8548A30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET__CTOR_OFFSET UNITYSDK_OFFSET(0x8548470)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NatPunchModule_NatPunchPacket_TypeDefinitionIndex = 47106;

	class NatPunchModule_NatPunchPacket : public ::System::Object
	{
	public:
		::System::String* _Token_k__BackingField; // 0x10
		::System::Boolean _IsExternal_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET__CTOR_OFFSET))(this);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsExternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_GET_ISEXTERNAL_OFFSET))(this);
		}

		::System::Void set_IsExternal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATPUNCHPACKET_SET_ISEXTERNAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
