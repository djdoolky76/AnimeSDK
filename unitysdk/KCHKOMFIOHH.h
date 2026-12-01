#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BPFIBJNBHKO.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define KCHKOMFIOHH_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1793DF60)
#define KCHKOMFIOHH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1793DC80)
#define KCHKOMFIOHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1793E250)

inline static constexpr unsigned int KCHKOMFIOHH_TypeDefinitionIndex = 94209;

class KCHKOMFIOHH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHKOMFIOHH__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BPFIBJNBHKO MJAAFLIEMEO, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BPFIBJNBHKO, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + KCHKOMFIOHH_SERIALIZE_OFFSET))(this, DMINDCGIEDC, MJAAFLIEMEO, IKJAAIHNMDF);
	}

	::BPFIBJNBHKO Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::BPFIBJNBHKO(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + KCHKOMFIOHH_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
