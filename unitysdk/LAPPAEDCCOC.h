#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKPKFAGADE.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LAPPAEDCCOC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1A7067E0)
#define LAPPAEDCCOC_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1A706820)
#define LAPPAEDCCOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A706970)

inline static constexpr unsigned int LAPPAEDCCOC_TypeDefinitionIndex = 89412;

class LAPPAEDCCOC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPPAEDCCOC__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPPAEDCCOC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AEKPKFAGADE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEKPKFAGADE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LAPPAEDCCOC_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
