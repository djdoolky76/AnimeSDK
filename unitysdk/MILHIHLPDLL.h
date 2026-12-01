#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHMEFGNGIII.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MILHIHLPDLL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x12312A70)
#define MILHIHLPDLL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12312AB0)
#define MILHIHLPDLL__CTOR_OFFSET UNITYSDK_OFFSET(0x12312BF0)

inline static constexpr unsigned int MILHIHLPDLL_TypeDefinitionIndex = 75272;

class MILHIHLPDLL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILHIHLPDLL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MILHIHLPDLL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BHMEFGNGIII& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHMEFGNGIII&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MILHIHLPDLL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
