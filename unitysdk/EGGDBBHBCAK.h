#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/MPKDHPPDDJG.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define EGGDBBHBCAK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1AC76A10)
#define EGGDBBHBCAK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1AC76A50)
#define EGGDBBHBCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC76BD0)

inline static constexpr unsigned int EGGDBBHBCAK_TypeDefinitionIndex = 77452;

class EGGDBBHBCAK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGDBBHBCAK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGDBBHBCAK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::MPKDHPPDDJG& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MPKDHPPDDJG&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + EGGDBBHBCAK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
