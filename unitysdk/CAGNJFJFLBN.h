#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/MLDJIJDAHEO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CAGNJFJFLBN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1B5775A0)
#define CAGNJFJFLBN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1B5775E0)
#define CAGNJFJFLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B577840)

inline static constexpr unsigned int CAGNJFJFLBN_TypeDefinitionIndex = 75887;

class CAGNJFJFLBN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGNJFJFLBN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGNJFJFLBN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::MLDJIJDAHEO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MLDJIJDAHEO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CAGNJFJFLBN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
