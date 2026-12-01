#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/JLONCNOIKIJ.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CPNGFPPLBEA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x103F6310)
#define CPNGFPPLBEA_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x103F6350)
#define CPNGFPPLBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x103F6620)

inline static constexpr unsigned int CPNGFPPLBEA_TypeDefinitionIndex = 82725;

class CPNGFPPLBEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNGFPPLBEA__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNGFPPLBEA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::JLONCNOIKIJ& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::JLONCNOIKIJ&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CPNGFPPLBEA_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
