#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOLPEJBFMCA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define OEIEANBGEJK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15033040)
#define OEIEANBGEJK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15033080)
#define OEIEANBGEJK__CTOR_OFFSET UNITYSDK_OFFSET(0x150331D0)

inline static constexpr unsigned int OEIEANBGEJK_TypeDefinitionIndex = 68200;

class OEIEANBGEJK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIEANBGEJK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIEANBGEJK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AOLPEJBFMCA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOLPEJBFMCA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + OEIEANBGEJK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
