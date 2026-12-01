#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/PLLBAEMBKOC.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KEGOICKEAEB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1B81F150)
#define KEGOICKEAEB_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1B81F190)
#define KEGOICKEAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81F390)

inline static constexpr unsigned int KEGOICKEAEB_TypeDefinitionIndex = 57110;

class KEGOICKEAEB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGOICKEAEB__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGOICKEAEB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::PLLBAEMBKOC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::PLLBAEMBKOC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KEGOICKEAEB_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
