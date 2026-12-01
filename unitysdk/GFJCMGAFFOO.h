#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
namespace MoleMole { class BubbleGroupPlayGraphContent; }

#define GFJCMGAFFOO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x17C84D40)
#define GFJCMGAFFOO_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x17C84AF0)
#define GFJCMGAFFOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C84FB0)
#define GFJCMGAFFOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C84FA0)

inline static constexpr unsigned int GFJCMGAFFOO_TypeDefinitionIndex = 57073;

class GFJCMGAFFOO : public ::System::Object
{
public:
	static ::GFJCMGAFFOO** StaticGet_IPOGONNLEIC()
	{
		return (::GFJCMGAFFOO**)Il2CppClass::FromTypeDefinitionIndex(GFJCMGAFFOO_TypeDefinitionIndex)->GetStaticField(0x349B0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJCMGAFFOO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFJCMGAFFOO__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::BubbleGroupPlayGraphContent* NBJDPADNOOO, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::BubbleGroupPlayGraphContent*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GFJCMGAFFOO_SERIALIZE_OFFSET))(this, DMINDCGIEDC, NBJDPADNOOO, IKJAAIHNMDF);
	}

	::MoleMole::BubbleGroupPlayGraphContent* Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::BubbleGroupPlayGraphContent*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + GFJCMGAFFOO_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
