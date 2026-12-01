#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

namespace MessagePack { class MessagePackSerializerOptions; }

#define AFIKGIIECBE_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x146A3540)
#define AFIKGIIECBE_CILLNAPBALF_OFFSET UNITYSDK_OFFSET(0x146A35F0)
#define AFIKGIIECBE_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x146A34D0)
#define AFIKGIIECBE_NGEBFIADCBB_OFFSET UNITYSDK_OFFSET(0x146A3670)
#define AFIKGIIECBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x146A35B0)
#define AFIKGIIECBE__CTOR_OFFSET UNITYSDK_OFFSET(0x146A35A0)

inline static constexpr unsigned int AFIKGIIECBE_TypeDefinitionIndex = 72658;

class AFIKGIIECBE : public ::System::Object
{
public:
	static ::AFIKGIIECBE** StaticGet_CCEECIOJPNO()
	{
		return (::AFIKGIIECBE**)Il2CppClass::FromTypeDefinitionIndex(AFIKGIIECBE_TypeDefinitionIndex)->GetStaticField(0x4DC20);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIKGIIECBE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFIKGIIECBE__CCTOR_OFFSET))();
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNCJDLDAJNM, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFIKGIIECBE_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNCJDLDAJNM, IKJAAIHNMDF);
	}

	::System::Object* CIKBBIICOLN(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFIKGIIECBE_CIKBBIICOLN_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Object* CILLNAPBALF(::MessagePack::MessagePackReader& LGALOJGOGBE, ::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Object*(*)(::PVOID, ::MessagePack::MessagePackReader&, ::BMEEHJMEJHI&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFIKGIIECBE_CILLNAPBALF_OFFSET))(this, LGALOJGOGBE, JJBDHCABOFN, IKJAAIHNMDF);
	}

	::System::Void NGEBFIADCBB(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::BMEEHJMEJHI& JJBDHCABOFN, ::System::Object* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::BMEEHJMEJHI&, ::System::Object*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + AFIKGIIECBE_NGEBFIADCBB_OFFSET))(this, DMINDCGIEDC, JJBDHCABOFN, HNKPIJBBEMN, IKJAAIHNMDF);
	}
};
