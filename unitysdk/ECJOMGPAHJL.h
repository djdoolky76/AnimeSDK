#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

class IPLJNFJLGMP;
class JIDMEAOLLLO;
namespace MessagePack { class MessagePackSerializerOptions; }

#define ECJOMGPAHJL_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x1C57D4D0)
#define ECJOMGPAHJL_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x1C57D6F0)

inline static constexpr unsigned int ECJOMGPAHJL_TypeDefinitionIndex = 54184;

class ECJOMGPAHJL : public ::System::Object
{
public:
	static ::IPLJNFJLGMP* CIKBBIICOLN(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPLJNFJLGMP*(*)(::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + ECJOMGPAHJL_CIKBBIICOLN_OFFSET))(LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	static ::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::JIDMEAOLLLO* BCMAIOKNEAA, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::MessagePack::MessagePackWriter&, ::JIDMEAOLLLO*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + ECJOMGPAHJL_EANAOEFODOE_OFFSET))(DMINDCGIEDC, BCMAIOKNEAA, IKJAAIHNMDF);
	}
};
