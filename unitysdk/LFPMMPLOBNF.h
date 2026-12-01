#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDBIAEOPCFN.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LFPMMPLOBNF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x168FCAC0)
#define LFPMMPLOBNF_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x168FCB00)
#define LFPMMPLOBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x168FCCB0)

inline static constexpr unsigned int LFPMMPLOBNF_TypeDefinitionIndex = 64514;

class LFPMMPLOBNF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPMMPLOBNF__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPMMPLOBNF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FDBIAEOPCFN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDBIAEOPCFN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LFPMMPLOBNF_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
