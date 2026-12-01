#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/MessagePack/MessagePackReader.h"
#include "unitysdk/MessagePack/MessagePackWriter.h"

class IPLJNFJLGMP;
namespace MessagePack { class MessagePackSerializerOptions; }

#define NMJPFJPHOID_CIKBBIICOLN_OFFSET UNITYSDK_OFFSET(0x15236C50)
#define NMJPFJPHOID_EANAOEFODOE_OFFSET UNITYSDK_OFFSET(0x15236BF0)
#define NMJPFJPHOID_PPKOAKPIKHP_OFFSET UNITYSDK_OFFSET(0x15236D00)
#define NMJPFJPHOID__CCTOR_OFFSET UNITYSDK_OFFSET(0x15236CC0)
#define NMJPFJPHOID__CTOR_OFFSET UNITYSDK_OFFSET(0x15236CB0)

inline static constexpr unsigned int NMJPFJPHOID_TypeDefinitionIndex = 66233;

class NMJPFJPHOID : public ::System::Object
{
public:
	static ::NMJPFJPHOID** StaticGet_CCEECIOJPNO()
	{
		return (::NMJPFJPHOID**)Il2CppClass::FromTypeDefinitionIndex(NMJPFJPHOID_TypeDefinitionIndex)->GetStaticField(0x478F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMJPFJPHOID__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMJPFJPHOID__CCTOR_OFFSET))();
	}

	::System::Void EANAOEFODOE(::MessagePack::MessagePackWriter& DMINDCGIEDC, ::IPLJNFJLGMP* HNKPIJBBEMN, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::System::Void(*)(::PVOID, ::MessagePack::MessagePackWriter&, ::IPLJNFJLGMP*, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NMJPFJPHOID_EANAOEFODOE_OFFSET))(this, DMINDCGIEDC, HNKPIJBBEMN, IKJAAIHNMDF);
	}

	::IPLJNFJLGMP* CIKBBIICOLN(::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPLJNFJLGMP*(*)(::PVOID, ::BMEEHJMEJHI&, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NMJPFJPHOID_CIKBBIICOLN_OFFSET))(this, JJBDHCABOFN, LGALOJGOGBE, IKJAAIHNMDF);
	}

	::IPLJNFJLGMP* PPKOAKPIKHP(::BMEEHJMEJHI& JJBDHCABOFN, ::MessagePack::MessagePackReader& LGALOJGOGBE, ::MessagePack::MessagePackSerializerOptions* IKJAAIHNMDF)
	{
		return ((::IPLJNFJLGMP*(*)(::PVOID, ::BMEEHJMEJHI&, ::MessagePack::MessagePackReader&, ::MessagePack::MessagePackSerializerOptions*))((::PBYTE)hIl2Cpp + NMJPFJPHOID_PPKOAKPIKHP_OFFSET))(this, JJBDHCABOFN, LGALOJGOGBE, IKJAAIHNMDF);
	}
};
