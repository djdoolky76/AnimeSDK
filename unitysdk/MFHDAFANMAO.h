#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/NPLAIMEKEGF.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MFHDAFANMAO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14DDB3F0)
#define MFHDAFANMAO_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14DDB430)
#define MFHDAFANMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDB670)

inline static constexpr unsigned int MFHDAFANMAO_TypeDefinitionIndex = 92192;

class MFHDAFANMAO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHDAFANMAO__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHDAFANMAO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::NPLAIMEKEGF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPLAIMEKEGF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MFHDAFANMAO_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
