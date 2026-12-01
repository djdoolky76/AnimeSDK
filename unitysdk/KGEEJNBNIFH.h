#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKNPIIFAIAM.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KGEEJNBNIFH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17E6D4D0)
#define KGEEJNBNIFH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17E6D510)
#define KGEEJNBNIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x17E6D6B0)

inline static constexpr unsigned int KGEEJNBNIFH_TypeDefinitionIndex = 61764;

class KGEEJNBNIFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEEJNBNIFH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEEJNBNIFH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BKNPIIFAIAM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BKNPIIFAIAM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KGEEJNBNIFH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
