#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x8432930)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetConstants_TypeDefinitionIndex = 46382;

	class NetConstants : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_PossibleMtu()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NetConstants_TypeDefinitionIndex)->GetStaticField(0x4460, 2);
		}
		static ::System::Int32* StaticGet_MaxPacketSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NetConstants_TypeDefinitionIndex)->GetStaticField(0x308, 1);
		}
		// static const ::System::Int32 DefaultWindowSize = 0x40; // 0x0
		// static const ::System::Int32 SocketBufferSize = 0x100000; // 0x0
		// static const ::System::Int32 SocketTTL = 0xFF; // 0x0
		// static const ::System::Int32 HeaderSize = 0x1; // 0x0
		// static const ::System::Int32 ChanneledHeaderSize = 0x4; // 0x0
		// static const ::System::Int32 FragmentHeaderSize = 0x6; // 0x0
		// static const ::System::Int32 FragmentedHeaderTotalSize = 0xA; // 0x0
		// static const ::System::UInt16 MaxSequence = 0x8000; // 0x0
		// static const ::System::UInt16 HalfMaxSequence = 0x4000; // 0x0
		// static const ::System::Int32 ProtocolId = 0xB; // 0x0
		// static const ::System::Int32 MaxUdpHeaderSize = 0x44; // 0x0
		// static const ::System::Byte MaxConnectionNumber = 0x4; // 0x0
		// static const ::System::Int32 PacketPoolSize = 0x3E8; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
