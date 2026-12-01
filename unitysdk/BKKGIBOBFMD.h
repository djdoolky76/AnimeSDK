#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPHIDNPHFFC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BKKGIBOBFMD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x126AF500)
#define BKKGIBOBFMD_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x126AF540)
#define BKKGIBOBFMD__CTOR_OFFSET UNITYSDK_OFFSET(0x126AF670)

inline static constexpr unsigned int BKKGIBOBFMD_TypeDefinitionIndex = 39686;

class BKKGIBOBFMD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGIBOBFMD__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKGIBOBFMD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CPHIDNPHFFC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CPHIDNPHFFC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BKKGIBOBFMD_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
