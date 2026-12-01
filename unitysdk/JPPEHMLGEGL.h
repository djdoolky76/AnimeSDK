#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define JPPEHMLGEGL_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x15B387F0)
#define JPPEHMLGEGL_CILLNAPBALF_OFFSET UNITYSDK_OFFSET(0x15B390D0)
#define JPPEHMLGEGL_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x15B37D70)
#define JPPEHMLGEGL_NGEBFIADCBB_OFFSET UNITYSDK_OFFSET(0x15B39140)
#define JPPEHMLGEGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B390C0)

inline static constexpr unsigned int JPPEHMLGEGL_TypeDefinitionIndex = 78573;

class JPPEHMLGEGL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPEHMLGEGL__CTOR_OFFSET))(this);
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JPPEHMLGEGL_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::System::Object* CIKBBIICOLN(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JPPEHMLGEGL_CIKBBIICOLN_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Object* CILLNAPBALF(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JPPEHMLGEGL_CILLNAPBALF_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Void NGEBFIADCBB(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + JPPEHMLGEGL_NGEBFIADCBB_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}
};
