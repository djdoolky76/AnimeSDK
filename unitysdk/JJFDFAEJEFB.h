#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/LDEEPNBPNJE.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JJFDFAEJEFB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1628D240)
#define JJFDFAEJEFB_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1628D280)
#define JJFDFAEJEFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1628D3C0)

inline static constexpr unsigned int JJFDFAEJEFB_TypeDefinitionIndex = 48381;

class JJFDFAEJEFB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFDFAEJEFB__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFDFAEJEFB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::LDEEPNBPNJE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::LDEEPNBPNJE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JJFDFAEJEFB_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
