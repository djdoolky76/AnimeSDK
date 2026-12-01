#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHKDGFFJIFG.h"
#include "unitysdk/EDBJDLENJGG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CIEIDBDPGIE_JCJGMPODPOJ_OFFSET UNITYSDK_OFFSET(0x19616D30)
#define CIEIDBDPGIE_LLGBGEOELPK_OFFSET UNITYSDK_OFFSET(0x19616BE0)
#define CIEIDBDPGIE_MANADOJMLEO_OFFSET UNITYSDK_OFFSET(0x19616950)
#define CIEIDBDPGIE_MMFLANJJLEI_OFFSET UNITYSDK_OFFSET(0x19616AA0)
#define CIEIDBDPGIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19616DD0)

inline static constexpr unsigned int CIEIDBDPGIE_TypeDefinitionIndex = 89119;

class CIEIDBDPGIE : public ::System::Object
{
public:
	::CHKDGFFJIFG LDPEDFIDFKO; // 0x10
	::EDBJDLENJGG GHPOAFMJLOG; // 0x14
	::System::UInt64 DDHMGNIHFGL; // 0x18
	::System::UInt64 OHIDCKHILCG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEIDBDPGIE__CTOR_OFFSET))(this);
	}

	::System::String* MANADOJMLEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEIDBDPGIE_MANADOJMLEO_OFFSET))(this);
	}

	::System::String* MMFLANJJLEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEIDBDPGIE_MMFLANJJLEI_OFFSET))(this);
	}

	::System::String* LLGBGEOELPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEIDBDPGIE_LLGBGEOELPK_OFFSET))(this);
	}

	::System::String* JCJGMPODPOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEIDBDPGIE_JCJGMPODPOJ_OFFSET))(this);
	}
};
