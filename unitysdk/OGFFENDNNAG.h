#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define OGFFENDNNAG_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x141407D0)
#define OGFFENDNNAG_CILLNAPBALF_OFFSET UNITYSDK_OFFSET(0x14140DC0)
#define OGFFENDNNAG_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x141402E0)
#define OGFFENDNNAG_NGEBFIADCBB_OFFSET UNITYSDK_OFFSET(0x14140D30)
#define OGFFENDNNAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14140D20)

inline static constexpr unsigned int OGFFENDNNAG_TypeDefinitionIndex = 52405;

class OGFFENDNNAG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFFENDNNAG__CTOR_OFFSET))(this);
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + OGFFENDNNAG_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::System::Object* CIKBBIICOLN(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + OGFFENDNNAG_CIKBBIICOLN_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Void NGEBFIADCBB(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + OGFFENDNNAG_NGEBFIADCBB_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::System::Object* CILLNAPBALF(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + OGFFENDNNAG_CILLNAPBALF_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}
};
