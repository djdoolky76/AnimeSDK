#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GENKIBJKKLI.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FGECAGGIPOM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17344D70)
#define FGECAGGIPOM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17344DB0)
#define FGECAGGIPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x173450E0)

inline static constexpr unsigned int FGECAGGIPOM_TypeDefinitionIndex = 78434;

class FGECAGGIPOM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGECAGGIPOM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGECAGGIPOM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::GENKIBJKKLI& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GENKIBJKKLI&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGECAGGIPOM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
