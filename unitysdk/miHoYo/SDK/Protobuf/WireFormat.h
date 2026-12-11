#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Protobuf/WireFormat_WireType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x13D3D520)
#define MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET UNITYSDK_OFFSET(0x13D3D510)

namespace MiHoYo::SDK::Protobuf
{
	inline static constexpr unsigned int WireFormat_TypeDefinitionIndex = 58282;

	class WireFormat : public ::System::Object
	{
	public:
		static ::System::Int32 GetTagFieldNumber(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET))(AF861BD530DB4C30);
		}

		static ::MiHoYo::SDK::Protobuf::WireFormat_WireType GetTagWireType(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::MiHoYo::SDK::Protobuf::WireFormat_WireType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET))(AF861BD530DB4C30);
		}
	};
}
