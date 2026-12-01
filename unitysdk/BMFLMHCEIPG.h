#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOGHMNGDMNO.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BMFLMHCEIPG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1B56E570)
#define BMFLMHCEIPG_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1B56E5B0)
#define BMFLMHCEIPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B56E8D0)

inline static constexpr unsigned int BMFLMHCEIPG_TypeDefinitionIndex = 80348;

class BMFLMHCEIPG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLMHCEIPG__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFLMHCEIPG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::EOGHMNGDMNO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOGHMNGDMNO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BMFLMHCEIPG_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
