#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/LOKDBLFBELN.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NKCAOBJNDHN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x12A286F0)
#define NKCAOBJNDHN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12A28730)
#define NKCAOBJNDHN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A28A20)

inline static constexpr unsigned int NKCAOBJNDHN_TypeDefinitionIndex = 87587;

class NKCAOBJNDHN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKCAOBJNDHN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKCAOBJNDHN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::LOKDBLFBELN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::LOKDBLFBELN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NKCAOBJNDHN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
