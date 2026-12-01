#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APHGJIGNPCE.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BCCDIIODFDH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x179F7A80)
#define BCCDIIODFDH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x179F7AC0)
#define BCCDIIODFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x179F7CC0)

inline static constexpr unsigned int BCCDIIODFDH_TypeDefinitionIndex = 94295;

class BCCDIIODFDH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCDIIODFDH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCDIIODFDH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::APHGJIGNPCE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::APHGJIGNPCE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BCCDIIODFDH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
