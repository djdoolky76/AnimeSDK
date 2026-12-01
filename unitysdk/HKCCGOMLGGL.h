#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOJCONAECAH.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HKCCGOMLGGL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1600C850)
#define HKCCGOMLGGL_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1600C890)
#define HKCCGOMLGGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1600C9F0)

inline static constexpr unsigned int HKCCGOMLGGL_TypeDefinitionIndex = 42267;

class HKCCGOMLGGL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCCGOMLGGL__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKCCGOMLGGL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AOJCONAECAH& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOJCONAECAH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HKCCGOMLGGL_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
