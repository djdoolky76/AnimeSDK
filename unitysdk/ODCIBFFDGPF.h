#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKBKKLDOFIF.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ODCIBFFDGPF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x12926E60)
#define ODCIBFFDGPF_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12926EA0)
#define ODCIBFFDGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x12927030)

inline static constexpr unsigned int ODCIBFFDGPF_TypeDefinitionIndex = 75864;

class ODCIBFFDGPF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCIBFFDGPF__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCIBFFDGPF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CKBKKLDOFIF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CKBKKLDOFIF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ODCIBFFDGPF_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
