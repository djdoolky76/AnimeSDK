#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DDLPDPCDJFN.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define GJBMOKOLGIL_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17524D90)
#define GJBMOKOLGIL_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x17524960)
#define GJBMOKOLGIL__CTOR_OFFSET UNITYSDK_OFFSET(0x175251E0)

inline static constexpr unsigned int GJBMOKOLGIL_TypeDefinitionIndex = 67872;

class GJBMOKOLGIL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBMOKOLGIL__CTOR_OFFSET))(this);
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::DDLPDPCDJFN HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::DDLPDPCDJFN, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GJBMOKOLGIL_SERIALIZE_OFFSET))(this, DMINDCGIEDC, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::DDLPDPCDJFN Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::DDLPDPCDJFN(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GJBMOKOLGIL_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
