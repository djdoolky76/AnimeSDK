#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/ONKHEHDOBLA.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HDPLLLGDHKP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1302F3E0)
#define HDPLLLGDHKP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1302F420)
#define HDPLLLGDHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1302F590)

inline static constexpr unsigned int HDPLLLGDHKP_TypeDefinitionIndex = 46001;

class HDPLLLGDHKP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPLLLGDHKP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPLLLGDHKP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::ONKHEHDOBLA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::ONKHEHDOBLA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HDPLLLGDHKP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
