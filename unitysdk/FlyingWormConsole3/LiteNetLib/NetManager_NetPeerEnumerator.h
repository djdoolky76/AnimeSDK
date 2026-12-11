#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x82FB900)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x82FB970)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x82FB910)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x82FB940)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x82FB980)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x82F93A0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetManager_NetPeerEnumerator_TypeDefinitionIndex = 45638;

	struct alignas(8) NetManager_NetPeerEnumerator
	{
		::FlyingWormConsole3::LiteNetLib::NetPeer* _initialPeer; // 0x10
		::FlyingWormConsole3::LiteNetLib::NetPeer* _p; // 0x18

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetPeer* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR__CTOR_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_RESET_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* get_Current()
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETMANAGER_NETPEERENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
