#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

class KGIPMPKJMBJ;
namespace MessagePack { class MessagePackSerializerOptions; }

#define KIOEDGDKGFB_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1B84F3D0)
#define KIOEDGDKGFB_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1B84F320)
#define KIOEDGDKGFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B84F4C0)
#define KIOEDGDKGFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B84F4B0)

inline static constexpr unsigned int KIOEDGDKGFB_TypeDefinitionIndex = 43324;

class KIOEDGDKGFB : public ::System::Object
{
public:
	static ::KIOEDGDKGFB** StaticGet_IPOGONNLEIC()
	{
		return (::KIOEDGDKGFB**)Il2CppClass::FromTypeDefinitionIndex(KIOEDGDKGFB_TypeDefinitionIndex)->GetStaticField(0x349D0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOEDGDKGFB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIOEDGDKGFB__CCTOR_OFFSET))();
	}

	::System::Void Serialize(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::KGIPMPKJMBJ* HCKPOHJDOFE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::KGIPMPKJMBJ*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + KIOEDGDKGFB_SERIALIZE_OFFSET))(this, DMINDCGIEDC, HCKPOHJDOFE, IKJAAIHNMDF);
	}

	::KGIPMPKJMBJ* Deserialize(::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::KGIPMPKJMBJ*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + KIOEDGDKGFB_DESERIALIZE_OFFSET))(this, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
