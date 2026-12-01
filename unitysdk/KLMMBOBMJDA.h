#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEGJJNNNHOA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KLMMBOBMJDA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x183A4450)
#define KLMMBOBMJDA_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x183A4490)
#define KLMMBOBMJDA__CTOR_OFFSET UNITYSDK_OFFSET(0x183A4690)

inline static constexpr unsigned int KLMMBOBMJDA_TypeDefinitionIndex = 71062;

class KLMMBOBMJDA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMMBOBMJDA__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMMBOBMJDA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::GEGJJNNNHOA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GEGJJNNNHOA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KLMMBOBMJDA_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
