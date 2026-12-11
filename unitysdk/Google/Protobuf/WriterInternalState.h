#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WriteBufferHelper.h"
#include "unitysdk/System/ValueType.h"

namespace Google::Protobuf { class CodedOutputStream; }

#define GOOGLE_PROTOBUF_WRITERINTERNALSTATE_GET_CODEDOUTPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x13C70D40)

namespace Google::Protobuf
{
	inline static constexpr unsigned int WriterInternalState_TypeDefinitionIndex = 56121;

	struct alignas(4) WriterInternalState
	{
		::System::Int32 limit; // 0x10
		::System::Int32 position; // 0x14
		::Google::Protobuf::WriteBufferHelper writeBufferHelper; // 0x18

		::Google::Protobuf::CodedOutputStream* get_CodedOutputStream()
		{
			return ((::Google::Protobuf::CodedOutputStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WRITERINTERNALSTATE_GET_CODEDOUTPUTSTREAM_OFFSET))(this);
		}
	};
}
