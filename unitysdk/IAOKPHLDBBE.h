#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJPBNMGCJOO.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IAOKPHLDBBE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x166A5960)
#define IAOKPHLDBBE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x166A59A0)
#define IAOKPHLDBBE__CTOR_OFFSET UNITYSDK_OFFSET(0x166A5B00)

inline static constexpr unsigned int IAOKPHLDBBE_TypeDefinitionIndex = 70022;

class IAOKPHLDBBE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOKPHLDBBE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOKPHLDBBE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CJPBNMGCJOO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJPBNMGCJOO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IAOKPHLDBBE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
