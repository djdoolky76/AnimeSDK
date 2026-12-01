#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/PFDHINJHJGD.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define JNCLDDGIFGL_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x178903B0)
#define JNCLDDGIFGL_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x17890330)
#define JNCLDDGIFGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17890420)

inline static constexpr unsigned int JNCLDDGIFGL_TypeDefinitionIndex = 55726;

class JNCLDDGIFGL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCLDDGIFGL__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::PFDHINJHJGD NAENOPPLNHB, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::PFDHINJHJGD, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JNCLDDGIFGL_SERIALIZE_OFFSET))(this, DMINDCGIEDC, NAENOPPLNHB, IKJAAIHNMDF);
	}

	::PFDHINJHJGD Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::PFDHINJHJGD(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JNCLDDGIFGL_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
