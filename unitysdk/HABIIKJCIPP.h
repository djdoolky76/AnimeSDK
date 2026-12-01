#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMBNMGHHPM.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HABIIKJCIPP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x13A31B00)
#define HABIIKJCIPP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x13A31B40)
#define HABIIKJCIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A31C90)

inline static constexpr unsigned int HABIIKJCIPP_TypeDefinitionIndex = 57860;

class HABIIKJCIPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABIIKJCIPP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HABIIKJCIPP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FGMBNMGHHPM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FGMBNMGHHPM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HABIIKJCIPP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
