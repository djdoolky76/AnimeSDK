#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/PHCDMHLBMFA.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FPHGBPPGPOJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17EF3D30)
#define FPHGBPPGPOJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17EF3D70)
#define FPHGBPPGPOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF4070)

inline static constexpr unsigned int FPHGBPPGPOJ_TypeDefinitionIndex = 78590;

class FPHGBPPGPOJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHGBPPGPOJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHGBPPGPOJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::PHCDMHLBMFA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::PHCDMHLBMFA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FPHGBPPGPOJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
