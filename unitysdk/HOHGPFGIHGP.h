#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define HOHGPFGIHGP_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x18DD52E0)
#define HOHGPFGIHGP_CILLNAPBALF_OFFSET UNITYSDK_OFFSET(0x18DD5840)
#define HOHGPFGIHGP_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x18DD4DF0)
#define HOHGPFGIHGP_NGEBFIADCBB_OFFSET UNITYSDK_OFFSET(0x18DD58B0)
#define HOHGPFGIHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DD5830)

inline static constexpr unsigned int HOHGPFGIHGP_TypeDefinitionIndex = 68361;

class HOHGPFGIHGP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHGPFGIHGP__CTOR_OFFSET))(this);
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOHGPFGIHGP_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::System::Object* CIKBBIICOLN(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOHGPFGIHGP_CIKBBIICOLN_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Object* CILLNAPBALF(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOHGPFGIHGP_CILLNAPBALF_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Void NGEBFIADCBB(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + HOHGPFGIHGP_NGEBFIADCBB_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}
};
