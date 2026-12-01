#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OLFPEDNOEBP.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define EOOEAOLCAPL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16D5E480)
#define EOOEAOLCAPL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x16D5E4C0)
#define EOOEAOLCAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5E5E0)

inline static constexpr unsigned int EOOEAOLCAPL_TypeDefinitionIndex = 78930;

class EOOEAOLCAPL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOEAOLCAPL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOEAOLCAPL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OLFPEDNOEBP& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OLFPEDNOEBP&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + EOOEAOLCAPL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
