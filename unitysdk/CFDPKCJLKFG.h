#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFKOFGMPDOA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CFDPKCJLKFG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15ABB780)
#define CFDPKCJLKFG_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15ABB7C0)
#define CFDPKCJLKFG__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABBA00)

inline static constexpr unsigned int CFDPKCJLKFG_TypeDefinitionIndex = 85259;

class CFDPKCJLKFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDPKCJLKFG__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDPKCJLKFG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CFKOFGMPDOA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFKOFGMPDOA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CFDPKCJLKFG_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
