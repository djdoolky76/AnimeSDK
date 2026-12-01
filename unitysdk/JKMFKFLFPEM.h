#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ICOIIDNGMML.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define JKMFKFLFPEM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x19EE37C0)
#define JKMFKFLFPEM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x19EE3730)
#define JKMFKFLFPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE3880)

inline static constexpr unsigned int JKMFKFLFPEM_TypeDefinitionIndex = 56756;

class JKMFKFLFPEM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMFKFLFPEM__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::ICOIIDNGMML LAMOBAMJGKI, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::ICOIIDNGMML, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JKMFKFLFPEM_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LAMOBAMJGKI, IKJAAIHNMDF);
	}

	::ICOIIDNGMML Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::ICOIIDNGMML(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JKMFKFLFPEM_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
