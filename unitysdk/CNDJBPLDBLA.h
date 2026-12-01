#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/NCJEPNNMJAJ.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CNDJBPLDBLA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17637CA0)
#define CNDJBPLDBLA_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17637CE0)
#define CNDJBPLDBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17637DE0)

inline static constexpr unsigned int CNDJBPLDBLA_TypeDefinitionIndex = 89602;

class CNDJBPLDBLA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDJBPLDBLA__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDJBPLDBLA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::NCJEPNNMJAJ& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::NCJEPNNMJAJ&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CNDJBPLDBLA_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
