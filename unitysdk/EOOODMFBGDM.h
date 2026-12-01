#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

class JIDMEAOLLLO;
namespace MessagePack { class MessagePackSerializerOptions; }

#define EOOODMFBGDM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1731C6B0)
#define EOOODMFBGDM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1731C410)
#define EOOODMFBGDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1731C930)

inline static constexpr unsigned int EOOODMFBGDM_TypeDefinitionIndex = 43756;

class EOOODMFBGDM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOODMFBGDM__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::JIDMEAOLLLO* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::JIDMEAOLLLO*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + EOOODMFBGDM_SERIALIZE_OFFSET))(this, DMINDCGIEDC, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::JIDMEAOLLLO* Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::JIDMEAOLLLO*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + EOOODMFBGDM_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
