#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBPBCFPCIEC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CDCEIIIAKAJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x126DE8D0)
#define CDCEIIIAKAJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x126DE910)
#define CDCEIIIAKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126DEAB0)

inline static constexpr unsigned int CDCEIIIAKAJ_TypeDefinitionIndex = 61066;

class CDCEIIIAKAJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCEIIIAKAJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCEIIIAKAJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CBPBCFPCIEC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CBPBCFPCIEC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CDCEIIIAKAJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
