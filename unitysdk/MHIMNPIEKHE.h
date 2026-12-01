#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAKDMBLJIDA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MHIMNPIEKHE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x148EE150)
#define MHIMNPIEKHE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x148EE190)
#define MHIMNPIEKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x148EE2C0)

inline static constexpr unsigned int MHIMNPIEKHE_TypeDefinitionIndex = 58607;

class MHIMNPIEKHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIMNPIEKHE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIMNPIEKHE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::EAKDMBLJIDA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAKDMBLJIDA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MHIMNPIEKHE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
