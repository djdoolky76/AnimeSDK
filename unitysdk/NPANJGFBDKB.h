#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECBEBGKMHLG.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define NPANJGFBDKB_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x128DC990)
#define NPANJGFBDKB_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x128DC580)
#define NPANJGFBDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x128DCE00)

inline static constexpr unsigned int NPANJGFBDKB_TypeDefinitionIndex = 93660;

class NPANJGFBDKB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPANJGFBDKB__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::ECBEBGKMHLG LAMOBAMJGKI, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::ECBEBGKMHLG, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NPANJGFBDKB_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LAMOBAMJGKI, IKJAAIHNMDF);
	}

	::ECBEBGKMHLG Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::ECBEBGKMHLG(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NPANJGFBDKB_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
