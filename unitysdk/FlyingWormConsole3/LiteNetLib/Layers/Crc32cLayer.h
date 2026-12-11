#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/Layers/PacketLayerBase.h"

namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER_PROCESSINBOUNDPACKET_OFFSET UNITYSDK_OFFSET(0x846D810)
#define FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER_PROCESSOUTBOUNDPACKET_OFFSET UNITYSDK_OFFSET(0x846D9B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x846D9A0)

namespace FlyingWormConsole3::LiteNetLib::Layers
{
	inline static constexpr unsigned int Crc32cLayer_TypeDefinitionIndex = 46530;

	class Crc32cLayer : public ::FlyingWormConsole3::LiteNetLib::Layers::PacketLayerBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER__CTOR_OFFSET))(this);
		}

		::System::Void ProcessInboundPacket(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::Il2CppArray<::System::Byte>*& AB86B43DFE29D347, ::System::Int32& A9B543FB0CE9D405, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::Il2CppArray<::System::Byte>*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER_PROCESSINBOUNDPACKET_OFFSET))(this, AABE2BB0F0155BBA, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}

		::System::Void ProcessOutBoundPacket(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::Il2CppArray<::System::Byte>*& AB86B43DFE29D347, ::System::Int32& A9B543FB0CE9D405, ::System::Int32& A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::Il2CppArray<::System::Byte>*&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_CRC32CLAYER_PROCESSOUTBOUNDPACKET_OFFSET))(this, AABE2BB0F0155BBA, AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74);
		}
	};
}
