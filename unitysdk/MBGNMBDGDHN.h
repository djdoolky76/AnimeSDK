#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLKLOAGFFGM.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MBGNMBDGDHN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1691C970)
#define MBGNMBDGDHN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1691C9B0)
#define MBGNMBDGDHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1691D2E0)

inline static constexpr unsigned int MBGNMBDGDHN_TypeDefinitionIndex = 62612;

class MBGNMBDGDHN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGNMBDGDHN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBGNMBDGDHN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CLKLOAGFFGM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CLKLOAGFFGM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MBGNMBDGDHN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
