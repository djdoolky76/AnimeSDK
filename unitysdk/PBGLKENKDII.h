#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMCGHIEBGOP.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PBGLKENKDII_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18E2D420)
#define PBGLKENKDII_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18E2D460)
#define PBGLKENKDII__CTOR_OFFSET UNITYSDK_OFFSET(0x18E2D7A0)

inline static constexpr unsigned int PBGLKENKDII_TypeDefinitionIndex = 89646;

class PBGLKENKDII
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGLKENKDII__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGLKENKDII_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DMCGHIEBGOP& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DMCGHIEBGOP&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PBGLKENKDII_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
