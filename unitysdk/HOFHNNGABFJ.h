#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/MoleMole/BubbleSpeakerPair.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define HOFHNNGABFJ_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x18B23B30)
#define HOFHNNGABFJ_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x18B23AB0)
#define HOFHNNGABFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B23BD0)
#define HOFHNNGABFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18B23BC0)

inline static constexpr unsigned int HOFHNNGABFJ_TypeDefinitionIndex = 85081;

class HOFHNNGABFJ : public ::System::Object
{
public:
	static ::HOFHNNGABFJ** StaticGet_IPOGONNLEIC()
	{
		return (::HOFHNNGABFJ**)Il2CppClass::FromTypeDefinitionIndex(HOFHNNGABFJ_TypeDefinitionIndex)->GetStaticField(0x349C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOFHNNGABFJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOFHNNGABFJ__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::BubbleSpeakerPair NNLFCFOLBMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::BubbleSpeakerPair, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOFHNNGABFJ_SERIALIZE_OFFSET))(this, DMINDCGIEDC, NNLFCFOLBMN, IKJAAIHNMDF);
	}

	::MoleMole::BubbleSpeakerPair Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::BubbleSpeakerPair(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOFHNNGABFJ_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
