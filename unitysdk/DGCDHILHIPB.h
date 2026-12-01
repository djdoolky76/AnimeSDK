#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define DGCDHILHIPB_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x10436560)
#define DGCDHILHIPB_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x104364C0)
#define DGCDHILHIPB__CTOR_OFFSET UNITYSDK_OFFSET(0x104366C0)

inline static constexpr unsigned int DGCDHILHIPB_TypeDefinitionIndex = 45793;

class DGCDHILHIPB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCDHILHIPB__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + DGCDHILHIPB_SERIALIZE_OFFSET))(this, DMINDCGIEDC, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::BMEEHJMEJHI Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::BMEEHJMEJHI(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + DGCDHILHIPB_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
