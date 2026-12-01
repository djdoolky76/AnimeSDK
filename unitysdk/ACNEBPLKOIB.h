#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGDLMHFCOEC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ACNEBPLKOIB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14C2E2D0)
#define ACNEBPLKOIB_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14C2E310)
#define ACNEBPLKOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C2E6D0)

inline static constexpr unsigned int ACNEBPLKOIB_TypeDefinitionIndex = 51081;

class ACNEBPLKOIB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNEBPLKOIB__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNEBPLKOIB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BGDLMHFCOEC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BGDLMHFCOEC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ACNEBPLKOIB_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
