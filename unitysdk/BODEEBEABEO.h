#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
namespace MoleMole::FlowCanvas::Nodes { class LDSetInLevelStateGroup_StateGroupKeyValue; }

#define BODEEBEABEO_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x177BF250)
#define BODEEBEABEO_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x177BF1D0)
#define BODEEBEABEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x177BF310)
#define BODEEBEABEO__CTOR_OFFSET UNITYSDK_OFFSET(0x177BF300)

inline static constexpr unsigned int BODEEBEABEO_TypeDefinitionIndex = 55002;

class BODEEBEABEO : public ::System::Object
{
public:
	static ::BODEEBEABEO** StaticGet_IPOGONNLEIC()
	{
		return (::BODEEBEABEO**)Il2CppClass::FromTypeDefinitionIndex(BODEEBEABEO_TypeDefinitionIndex)->GetStaticField(0x34A20);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODEEBEABEO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BODEEBEABEO__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue* PMMGHOCCJPG, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + BODEEBEABEO_SERIALIZE_OFFSET))(this, DMINDCGIEDC, PMMGHOCCJPG, IKJAAIHNMDF);
	}

	::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue* Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupKeyValue*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + BODEEBEABEO_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
