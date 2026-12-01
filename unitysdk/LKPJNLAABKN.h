#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/HHAAIDFMCLO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LKPJNLAABKN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14DC4790)
#define LKPJNLAABKN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14DC47D0)
#define LKPJNLAABKN__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC4D40)

inline static constexpr unsigned int LKPJNLAABKN_TypeDefinitionIndex = 62573;

class LKPJNLAABKN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPJNLAABKN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPJNLAABKN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::HHAAIDFMCLO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::HHAAIDFMCLO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LKPJNLAABKN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
