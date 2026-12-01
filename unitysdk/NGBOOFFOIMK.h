#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OEPBDPIAOBL.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NGBOOFFOIMK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x10D7A3A0)
#define NGBOOFFOIMK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x10D7A3E0)
#define NGBOOFFOIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7A4D0)

inline static constexpr unsigned int NGBOOFFOIMK_TypeDefinitionIndex = 94790;

class NGBOOFFOIMK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBOOFFOIMK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBOOFFOIMK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OEPBDPIAOBL& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OEPBDPIAOBL&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NGBOOFFOIMK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
