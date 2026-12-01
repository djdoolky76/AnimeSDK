#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDNLECEOCON.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FMNAAIBOJEN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1387AC70)
#define FMNAAIBOJEN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1387ACB0)
#define FMNAAIBOJEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1387AE70)

inline static constexpr unsigned int FMNAAIBOJEN_TypeDefinitionIndex = 87321;

class FMNAAIBOJEN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNAAIBOJEN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNAAIBOJEN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DDNLECEOCON& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DDNLECEOCON&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FMNAAIBOJEN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
