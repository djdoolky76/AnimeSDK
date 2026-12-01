#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGFPLBJCCFA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define DNOFLBBBLKJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1AE95110)
#define DNOFLBBBLKJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1AE95150)
#define DNOFLBBBLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE952E0)

inline static constexpr unsigned int DNOFLBBBLKJ_TypeDefinitionIndex = 79147;

class DNOFLBBBLKJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOFLBBBLKJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNOFLBBBLKJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AGFPLBJCCFA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AGFPLBJCCFA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DNOFLBBBLKJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
