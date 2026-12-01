#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGOOOMHMLIC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define GBMMIFGFKLM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15D0C2C0)
#define GBMMIFGFKLM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15D0C300)
#define GBMMIFGFKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0C3E0)

inline static constexpr unsigned int GBMMIFGFKLM_TypeDefinitionIndex = 89363;

class GBMMIFGFKLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMMIFGFKLM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMMIFGFKLM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FGOOOMHMLIC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FGOOOMHMLIC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GBMMIFGFKLM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
