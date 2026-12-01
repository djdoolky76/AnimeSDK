#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"
#include "unitysdk/MoleMole/BubbleGraphStruct.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define CCINFFDCPIH_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1679DC40)
#define CCINFFDCPIH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1679D9E0)
#define CCINFFDCPIH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1679DED0)
#define CCINFFDCPIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1679DEC0)

inline static constexpr unsigned int CCINFFDCPIH_TypeDefinitionIndex = 87724;

class CCINFFDCPIH : public ::System::Object
{
public:
	static ::CCINFFDCPIH** StaticGet_IPOGONNLEIC()
	{
		return (::CCINFFDCPIH**)Il2CppClass::FromTypeDefinitionIndex(CCINFFDCPIH_TypeDefinitionIndex)->GetStaticField(0x349A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCINFFDCPIH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCINFFDCPIH__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::BubbleGraphStruct HAHGMFHMMJO, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::BubbleGraphStruct, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CCINFFDCPIH_SERIALIZE_OFFSET))(this, DMINDCGIEDC, HAHGMFHMMJO, IKJAAIHNMDF);
	}

	::MoleMole::BubbleGraphStruct Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::BubbleGraphStruct(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CCINFFDCPIH_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
