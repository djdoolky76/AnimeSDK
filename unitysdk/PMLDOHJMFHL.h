#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBEDBHLHJL.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PMLDOHJMFHL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1CAE72D0)
#define PMLDOHJMFHL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1CAE7310)
#define PMLDOHJMFHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE74A0)

inline static constexpr unsigned int PMLDOHJMFHL_TypeDefinitionIndex = 75795;

class PMLDOHJMFHL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLDOHJMFHL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMLDOHJMFHL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DMBEDBHLHJL& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMBEDBHLHJL&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PMLDOHJMFHL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
