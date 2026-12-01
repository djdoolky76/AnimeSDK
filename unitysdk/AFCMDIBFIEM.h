#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/PKFJIIHBOJC.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define AFCMDIBFIEM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x15167E00)
#define AFCMDIBFIEM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x15167D80)
#define AFCMDIBFIEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15167E70)

inline static constexpr unsigned int AFCMDIBFIEM_TypeDefinitionIndex = 80203;

class AFCMDIBFIEM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFCMDIBFIEM__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::PKFJIIHBOJC EJCDBNDPAGE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::PKFJIIHBOJC, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFCMDIBFIEM_SERIALIZE_OFFSET))(this, DMINDCGIEDC, EJCDBNDPAGE, IKJAAIHNMDF);
	}

	::PKFJIIHBOJC Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::PKFJIIHBOJC(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFCMDIBFIEM_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
