#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JDALFLBJDDM.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define INOPHDDFCBO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x146FD8B0)
#define INOPHDDFCBO_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x146FD630)
#define INOPHDDFCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x146FDBB0)

inline static constexpr unsigned int INOPHDDFCBO_TypeDefinitionIndex = 65298;

class INOPHDDFCBO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOPHDDFCBO__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::JDALFLBJDDM LAMOBAMJGKI, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::JDALFLBJDDM, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + INOPHDDFCBO_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LAMOBAMJGKI, IKJAAIHNMDF);
	}

	::JDALFLBJDDM Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::JDALFLBJDDM(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + INOPHDDFCBO_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
