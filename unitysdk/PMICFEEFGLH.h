#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPALLMGCLC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PMICFEEFGLH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18044A60)
#define PMICFEEFGLH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18044AA0)
#define PMICFEEFGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x18044DB0)

inline static constexpr unsigned int PMICFEEFGLH_TypeDefinitionIndex = 92553;

class PMICFEEFGLH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMICFEEFGLH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMICFEEFGLH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FIPALLMGCLC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FIPALLMGCLC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PMICFEEFGLH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
