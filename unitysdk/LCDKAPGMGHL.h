#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFFOLEKPCIC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LCDKAPGMGHL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x183BAE10)
#define LCDKAPGMGHL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x183BAE50)
#define LCDKAPGMGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x183BAFD0)

inline static constexpr unsigned int LCDKAPGMGHL_TypeDefinitionIndex = 87346;

class LCDKAPGMGHL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDKAPGMGHL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDKAPGMGHL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::EFFOLEKPCIC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFFOLEKPCIC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LCDKAPGMGHL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
