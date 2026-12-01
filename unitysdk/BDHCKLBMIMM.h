#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }
namespace MoleMole::Config { class InputEnableInfo; }

#define BDHCKLBMIMM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1816BC50)
#define BDHCKLBMIMM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1816BBC0)
#define BDHCKLBMIMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1816BD10)
#define BDHCKLBMIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1816BD00)

inline static constexpr unsigned int BDHCKLBMIMM_TypeDefinitionIndex = 58983;

class BDHCKLBMIMM : public ::System::Object
{
public:
	static ::BDHCKLBMIMM** StaticGet_IPOGONNLEIC()
	{
		return (::BDHCKLBMIMM**)Il2CppClass::FromTypeDefinitionIndex(BDHCKLBMIMM_TypeDefinitionIndex)->GetStaticField(0x349F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHCKLBMIMM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDHCKLBMIMM__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::MoleMole::Config::InputEnableInfo* KKNKHDGHBFH, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::MoleMole::Config::InputEnableInfo*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + BDHCKLBMIMM_SERIALIZE_OFFSET))(this, DMINDCGIEDC, KKNKHDGHBFH, IKJAAIHNMDF);
	}

	::MoleMole::Config::InputEnableInfo* Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::MoleMole::Config::InputEnableInfo*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + BDHCKLBMIMM_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
