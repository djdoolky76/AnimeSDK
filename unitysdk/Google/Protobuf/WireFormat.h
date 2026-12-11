#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WireFormat_WireType.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x13C3AD80)
#define GOOGLE_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET UNITYSDK_OFFSET(0x13C3AC20)
#define GOOGLE_PROTOBUF_WIREFORMAT_MAKETAG_OFFSET UNITYSDK_OFFSET(0x13C3B8C0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WireFormat_TypeDefinitionIndex = 56203;

	class WireFormat : public ::System::Object
	{
	public:
		static ::System::UInt32 MakeTag(::System::Int32 F60D58D966CF3DC5, ::Google::Protobuf::WireFormat_WireType F9C023A500CC4808)
		{
			return ((::System::UInt32(*)(::System::Int32, ::Google::Protobuf::WireFormat_WireType))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WIREFORMAT_MAKETAG_OFFSET))(F60D58D966CF3DC5, F9C023A500CC4808);
		}

		static ::Google::Protobuf::WireFormat_WireType GetTagWireType(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::WireFormat_WireType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WIREFORMAT_GETTAGWIRETYPE_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Int32 GetTagFieldNumber(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WIREFORMAT_GETTAGFIELDNUMBER_OFFSET))(AF861BD530DB4C30);
		}
	};
}
