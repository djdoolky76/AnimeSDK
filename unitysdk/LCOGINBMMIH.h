#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECGMAMJPOBE.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define LCOGINBMMIH_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x168F1450)
#define LCOGINBMMIH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x168F13C0)
#define LCOGINBMMIH__CCTOR_OFFSET UNITYSDK_OFFSET(0x168F14D0)
#define LCOGINBMMIH__CTOR_OFFSET UNITYSDK_OFFSET(0x168F14C0)

inline static constexpr unsigned int LCOGINBMMIH_TypeDefinitionIndex = 83995;

class LCOGINBMMIH : public ::System::Object
{
public:
	static ::LCOGINBMMIH** StaticGet_IPOGONNLEIC()
	{
		return (::LCOGINBMMIH**)Il2CppClass::FromTypeDefinitionIndex(LCOGINBMMIH_TypeDefinitionIndex)->GetStaticField(0x349E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOGINBMMIH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCOGINBMMIH__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::ECGMAMJPOBE IPGOAEDEGNO, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::ECGMAMJPOBE, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + LCOGINBMMIH_SERIALIZE_OFFSET))(this, DMINDCGIEDC, IPGOAEDEGNO, IKJAAIHNMDF);
	}

	::ECGMAMJPOBE Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::ECGMAMJPOBE(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + LCOGINBMMIH_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
