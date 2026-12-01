#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCNBMINAGAP.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IIEIGGHOKKE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1A13E450)
#define IIEIGGHOKKE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1A13E490)
#define IIEIGGHOKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A13E620)

inline static constexpr unsigned int IIEIGGHOKKE_TypeDefinitionIndex = 47558;

class IIEIGGHOKKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIEIGGHOKKE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIEIGGHOKKE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DCNBMINAGAP& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DCNBMINAGAP&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IIEIGGHOKKE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
