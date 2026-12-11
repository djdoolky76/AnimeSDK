#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/CommandStream_PipelineEntryFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY_HASFLAG_OFFSET UNITYSDK_OFFSET(0x14A92560)
#define SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A92590)
#define SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14A92580)

namespace System::Net
{
	inline static constexpr unsigned int CommandStream_PipelineEntry_TypeDefinitionIndex = 50330;

	class CommandStream_PipelineEntry : public ::System::Object
	{
	public:
		::System::String* Command; // 0x10
		::System::Net::CommandStream_PipelineEntryFlags Flags; // 0x18

		::System::Void _ctor(::System::String* A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY__CTOR_OFFSET))(this, A1EA4D8F84478ED1);
		}

		::System::Void _ctor_1(::System::String* A1EA4D8F84478ED1, ::System::Net::CommandStream_PipelineEntryFlags A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::CommandStream_PipelineEntryFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY__CTOR_1_OFFSET))(this, A1EA4D8F84478ED1, A7D557BFE69CBB13);
		}

		::System::Boolean HasFlag(::System::Net::CommandStream_PipelineEntryFlags A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::CommandStream_PipelineEntryFlags))((::PBYTE)hIl2Cpp + SYSTEM_NET_COMMANDSTREAM_PIPELINEENTRY_HASFLAG_OFFSET))(this, A7D557BFE69CBB13);
		}
	};
}
