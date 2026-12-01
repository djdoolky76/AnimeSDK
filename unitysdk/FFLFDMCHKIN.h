#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHMNKIFDLFN.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FFLFDMCHKIN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17EC0BA0)
#define FFLFDMCHKIN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17EC0BE0)
#define FFLFDMCHKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC0D00)

inline static constexpr unsigned int FFLFDMCHKIN_TypeDefinitionIndex = 76802;

class FFLFDMCHKIN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLFDMCHKIN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLFDMCHKIN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BHMNKIFDLFN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHMNKIFDLFN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FFLFDMCHKIN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
