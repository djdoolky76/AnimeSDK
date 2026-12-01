#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OIDCOCGGFOO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define COCHFMLBJLM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1324CC00)
#define COCHFMLBJLM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1324CC40)
#define COCHFMLBJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1324CE60)

inline static constexpr unsigned int COCHFMLBJLM_TypeDefinitionIndex = 93830;

class COCHFMLBJLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCHFMLBJLM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COCHFMLBJLM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OIDCOCGGFOO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OIDCOCGGFOO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + COCHFMLBJLM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
