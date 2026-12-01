#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJMMFIFBJJN.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NGEPGKBOJKM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14EAFF10)
#define NGEPGKBOJKM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14EAFF50)
#define NGEPGKBOJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB00D0)

inline static constexpr unsigned int NGEPGKBOJKM_TypeDefinitionIndex = 74719;

class NGEPGKBOJKM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEPGKBOJKM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEPGKBOJKM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FJMMFIFBJJN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FJMMFIFBJJN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NGEPGKBOJKM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
