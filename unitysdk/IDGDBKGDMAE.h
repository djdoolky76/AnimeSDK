#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/KCIKOALDJFC.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IDGDBKGDMAE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18DEAFA0)
#define IDGDBKGDMAE_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18DEAFE0)
#define IDGDBKGDMAE__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEB2D0)

inline static constexpr unsigned int IDGDBKGDMAE_TypeDefinitionIndex = 78739;

class IDGDBKGDMAE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGDBKGDMAE__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGDBKGDMAE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::KCIKOALDJFC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::KCIKOALDJFC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IDGDBKGDMAE_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
