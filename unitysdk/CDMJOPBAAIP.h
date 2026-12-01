#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

class IPLJNFJLGMP;
namespace MessagePack { class MessagePackSerializerOptions; }

#define CDMJOPBAAIP_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x15AAFBE0)
#define CDMJOPBAAIP_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x15AAF300)
#define CDMJOPBAAIP_PPKOAKPIKHP_OFFSET UNITYSDK_OFFSET(0x15AB05A0)
#define CDMJOPBAAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15AB0590)

inline static constexpr unsigned int CDMJOPBAAIP_TypeDefinitionIndex = 93240;

class CDMJOPBAAIP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMJOPBAAIP__CTOR_OFFSET))(this);
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::IPLJNFJLGMP* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::IPLJNFJLGMP*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CDMJOPBAAIP_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::IPLJNFJLGMP* CIKBBIICOLN(::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPLJNFJLGMP*(*)(::PVOID, ::BMEEHJMEJHI&, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CDMJOPBAAIP_CIKBBIICOLN_OFFSET))(this, JJBDHCABOFN, LGALOJGOGBE, IKJAAIHNMDF);
	}

	::IPLJNFJLGMP* PPKOAKPIKHP(::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPLJNFJLGMP*(*)(::PVOID, ::BMEEHJMEJHI&, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + CDMJOPBAAIP_PPKOAKPIKHP_OFFSET))(this, JJBDHCABOFN, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
