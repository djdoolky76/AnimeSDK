#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OLLMMNCPOCH.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KCKHLEJOIDK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14AC1090)
#define KCKHLEJOIDK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14AC10D0)
#define KCKHLEJOIDK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC1230)

inline static constexpr unsigned int KCKHLEJOIDK_TypeDefinitionIndex = 42349;

class KCKHLEJOIDK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKHLEJOIDK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKHLEJOIDK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OLLMMNCPOCH& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OLLMMNCPOCH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KCKHLEJOIDK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
