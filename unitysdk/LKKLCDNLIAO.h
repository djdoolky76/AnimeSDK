#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/LFGEOKABNPF.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LKKLCDNLIAO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1D57D5E0)
#define LKKLCDNLIAO_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1D57D620)
#define LKKLCDNLIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D57D770)

inline static constexpr unsigned int LKKLCDNLIAO_TypeDefinitionIndex = 74192;

class LKKLCDNLIAO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKKLCDNLIAO__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKKLCDNLIAO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::LFGEOKABNPF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::LFGEOKABNPF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LKKLCDNLIAO_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
