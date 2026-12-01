#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OIOKIJDHPLM.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CFEJPKMGCJM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x126E72A0)
#define CFEJPKMGCJM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x126E72E0)
#define CFEJPKMGCJM__CTOR_OFFSET UNITYSDK_OFFSET(0x126E7440)

inline static constexpr unsigned int CFEJPKMGCJM_TypeDefinitionIndex = 75015;

class CFEJPKMGCJM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEJPKMGCJM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEJPKMGCJM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OIOKIJDHPLM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OIOKIJDHPLM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CFEJPKMGCJM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
