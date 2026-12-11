#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_PACKETLAYERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x854F2A0)

namespace FlyingWormConsole3::LiteNetLib::Layers
{
	inline static constexpr unsigned int PacketLayerBase_TypeDefinitionIndex = 47117;

	class PacketLayerBase : public ::System::Object
	{
	public:
		::System::Int32 ExtraPacketSizeForLayer; // 0x10

		::System::Void _ctor(::System::Int32 FC8C498358F41F20)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_LAYERS_PACKETLAYERBASE__CTOR_OFFSET))(this, FC8C498358F41F20);
		}
	};
}
