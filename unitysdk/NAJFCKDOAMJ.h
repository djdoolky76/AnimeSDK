#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKLEIHOIFIB.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NAJFCKDOAMJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14FCEC70)
#define NAJFCKDOAMJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14FCECB0)
#define NAJFCKDOAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14FCEF20)

inline static constexpr unsigned int NAJFCKDOAMJ_TypeDefinitionIndex = 93375;

class NAJFCKDOAMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJFCKDOAMJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJFCKDOAMJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AKLEIHOIFIB& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AKLEIHOIFIB&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NAJFCKDOAMJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
