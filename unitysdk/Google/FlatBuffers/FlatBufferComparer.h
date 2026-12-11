#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/FlatBuffers/Table.h"

namespace System { class String; }

#define GOOGLE_FLATBUFFERS_FLATBUFFERCOMPARER_STRINGFIELDEQUALS_OFFSET UNITYSDK_OFFSET(0xD9A5540)

namespace Google::FlatBuffers
{
	inline static constexpr unsigned int FlatBufferComparer_TypeDefinitionIndex = 60733;

	class FlatBufferComparer : public ::System::Object
	{
	public:
		static ::System::Boolean StringFieldEquals(::Google::FlatBuffers::Table BD91A5D348640D30, ::System::Int32 AFE21B5EA2CE9E97, ::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::Google::FlatBuffers::Table, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_FLATBUFFERS_FLATBUFFERCOMPARER_STRINGFIELDEQUALS_OFFSET))(BD91A5D348640D30, AFE21B5EA2CE9E97, F26414C46C419C55);
		}
	};
}
