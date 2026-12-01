#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define NDAGAGNOIME_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x16FFC1A0)
#define NDAGAGNOIME_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x16FFC100)
#define NDAGAGNOIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FFC250)
#define NDAGAGNOIME__CTOR_OFFSET UNITYSDK_OFFSET(0x16FFC240)

inline static constexpr unsigned int NDAGAGNOIME_TypeDefinitionIndex = 47685;

class NDAGAGNOIME : public ::System::Object
{
public:
	static ::NDAGAGNOIME** StaticGet_IPOGONNLEIC()
	{
		return (::NDAGAGNOIME**)Il2CppClass::FromTypeDefinitionIndex(NDAGAGNOIME_TypeDefinitionIndex)->GetStaticField(0x34A00);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGAGNOIME__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDAGAGNOIME__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::GNOOMMCNMIJ BPMKMOKBKGB, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::GNOOMMCNMIJ, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NDAGAGNOIME_SERIALIZE_OFFSET))(this, DMINDCGIEDC, BPMKMOKBKGB, IKJAAIHNMDF);
	}

	::GNOOMMCNMIJ Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::GNOOMMCNMIJ(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NDAGAGNOIME_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
