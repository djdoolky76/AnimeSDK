#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HBMAOFNCMDH.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define AMPAMFKDABP_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14C4C830)
#define AMPAMFKDABP_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x14C4C7C0)
#define AMPAMFKDABP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C4C8A0)
#define AMPAMFKDABP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4C890)

inline static constexpr unsigned int AMPAMFKDABP_TypeDefinitionIndex = 58706;

class AMPAMFKDABP : public ::System::Object
{
public:
	static ::AMPAMFKDABP** StaticGet_IPOGONNLEIC()
	{
		return (::AMPAMFKDABP**)Il2CppClass::FromTypeDefinitionIndex(AMPAMFKDABP_TypeDefinitionIndex)->GetStaticField(0x34A30);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPAMFKDABP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMPAMFKDABP__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::HBMAOFNCMDH JOOKHIOKIPL, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::HBMAOFNCMDH, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AMPAMFKDABP_SERIALIZE_OFFSET))(this, DMINDCGIEDC, JOOKHIOKIPL, IKJAAIHNMDF);
	}

	::HBMAOFNCMDH Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::HBMAOFNCMDH(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AMPAMFKDABP_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
