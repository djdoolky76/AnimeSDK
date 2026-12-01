#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IPJCILMEMIC.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define NOAGPIMNOAP_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x107E7490)
#define NOAGPIMNOAP_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x107E7000)
#define NOAGPIMNOAP__CTOR_OFFSET UNITYSDK_OFFSET(0x107E7960)

inline static constexpr unsigned int NOAGPIMNOAP_TypeDefinitionIndex = 50783;

class NOAGPIMNOAP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAGPIMNOAP__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::IPJCILMEMIC LENFBMFMOAE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::IPJCILMEMIC, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NOAGPIMNOAP_SERIALIZE_OFFSET))(this, DMINDCGIEDC, LENFBMFMOAE, IKJAAIHNMDF);
	}

	::IPJCILMEMIC Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPJCILMEMIC(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NOAGPIMNOAP_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
