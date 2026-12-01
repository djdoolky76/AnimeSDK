#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JOPIMICPBEF.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define IKAEINAGNIP_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x146F8D80)
#define IKAEINAGNIP_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x146F8D00)
#define IKAEINAGNIP__CTOR_OFFSET UNITYSDK_OFFSET(0x146F8ED0)

inline static constexpr unsigned int IKAEINAGNIP_TypeDefinitionIndex = 64133;

class IKAEINAGNIP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKAEINAGNIP__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::JOPIMICPBEF LAMOBAMJGKI, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::JOPIMICPBEF, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + IKAEINAGNIP_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LAMOBAMJGKI, IKJAAIHNMDF);
	}

	::JOPIMICPBEF Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::JOPIMICPBEF(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + IKAEINAGNIP_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
