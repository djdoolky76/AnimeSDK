#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_FLATBUFFERS_FLATBUFFERCONSTANTS_FLATBUFFERS_25_2_10_OFFSET UNITYSDK_OFFSET(0xD9A5370)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int FlatBufferConstants_TypeDefinitionIndex = 60729;

	class FlatBufferConstants : public ::System::Object
	{
	public:
		// static const ::System::Int32 FileIdentifierLength = 0x4; // 0x0
		// static const ::System::Int32 SizePrefixLength = 0x4; // 0x0

		static ::System::Void FLATBUFFERS_25_2_10()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_FLATBUFFERCONSTANTS_FLATBUFFERS_25_2_10_OFFSET))();
		}
	};
}
