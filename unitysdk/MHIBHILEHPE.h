#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGNLCAOCKNP.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/IDJEMBFLOFI.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MHIBHILEHPE_BJKKMLPDAMP_OFFSET UNITYSDK_OFFSET(0x148EE000)
#define MHIBHILEHPE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x148EDE50)
#define MHIBHILEHPE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x148EDE90)
#define MHIBHILEHPE__CTOR_OFFSET UNITYSDK_OFFSET(0x148EE130)

inline static constexpr unsigned int MHIBHILEHPE_TypeDefinitionIndex = 65988;

class MHIBHILEHPE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIBHILEHPE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIBHILEHPE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::IDJEMBFLOFI& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDJEMBFLOFI&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MHIBHILEHPE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}

	static ::System::String* BJKKMLPDAMP(::JGNLCAOCKNP PHMDHAPANBN)
	{
		return ((::System::String*(*)(::JGNLCAOCKNP))((::PBYTE)hIl2Cpp + MHIBHILEHPE_BJKKMLPDAMP_OFFSET))(PHMDHAPANBN);
	}
};
