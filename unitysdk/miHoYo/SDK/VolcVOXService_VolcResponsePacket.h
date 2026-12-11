#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_CompressionType.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_MessageType.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_MessageTypeSpecificFlags.h"
#include "unitysdk/MiHoYo/SDK/VolcVOXService_SerializationType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_VOLCVOXSERVICE_VOLCRESPONSEPACKET__CTOR_OFFSET UNITYSDK_OFFSET(0x8486280)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_VolcResponsePacket_TypeDefinitionIndex = 46578;

	class VolcVOXService_VolcResponsePacket : public ::System::Object
	{
	public:
		::System::String* error_code; // 0x10
		::System::String* result_text; // 0x18
		::System::String* log_id; // 0x20
		::System::String* error_message; // 0x28
		::System::Int32 sequence; // 0x30
		::MiHoYo::SDK::VolcVOXService_SerializationType serialization_type; // 0x34
		::MiHoYo::SDK::VolcVOXService_MessageType message_type; // 0x35
		::MiHoYo::SDK::VolcVOXService_MessageTypeSpecificFlags message_type_specific_flags; // 0x36
		::MiHoYo::SDK::VolcVOXService_CompressionType compression_type; // 0x37
		::System::Int32 duration; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE_VOLCRESPONSEPACKET__CTOR_OFFSET))(this);
		}
	};
}
