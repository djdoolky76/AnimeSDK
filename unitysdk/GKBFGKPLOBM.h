#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MOMGEOGJOAN.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define GKBFGKPLOBM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x15FC2560)
#define GKBFGKPLOBM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x15FC24E0)
#define GKBFGKPLOBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FC25E0)
#define GKBFGKPLOBM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC25D0)

inline static constexpr unsigned int GKBFGKPLOBM_TypeDefinitionIndex = 81749;

class GKBFGKPLOBM : public ::System::Object
{
public:
	static ::GKBFGKPLOBM** StaticGet_IPOGONNLEIC()
	{
		return (::GKBFGKPLOBM**)Il2CppClass::FromTypeDefinitionIndex(GKBFGKPLOBM_TypeDefinitionIndex)->GetStaticField(0x34A40);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBFGKPLOBM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKBFGKPLOBM__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MOMGEOGJOAN ADEMJJAFONE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MOMGEOGJOAN, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GKBFGKPLOBM_SERIALIZE_OFFSET))(this, DMINDCGIEDC, ADEMJJAFONE, IKJAAIHNMDF);
	}

	::MOMGEOGJOAN Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MOMGEOGJOAN(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GKBFGKPLOBM_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
