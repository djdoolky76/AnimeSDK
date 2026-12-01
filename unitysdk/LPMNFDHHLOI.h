#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MOJBDLLDMBE.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define LPMNFDHHLOI_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13F6A610)
#define LPMNFDHHLOI_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x13F6A590)
#define LPMNFDHHLOI__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6A6A0)

inline static constexpr unsigned int LPMNFDHHLOI_TypeDefinitionIndex = 87673;

class LPMNFDHHLOI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMNFDHHLOI__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MOJBDLLDMBE ABAOEDJNNCG, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MOJBDLLDMBE, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + LPMNFDHHLOI_SERIALIZE_OFFSET))(this, DMINDCGIEDC, ABAOEDJNNCG, IKJAAIHNMDF);
	}

	::MOJBDLLDMBE Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MOJBDLLDMBE(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + LPMNFDHHLOI_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
