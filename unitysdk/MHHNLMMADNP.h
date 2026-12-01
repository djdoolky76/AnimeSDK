#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGBGODFFKAK.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MHHNLMMADNP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x159BD770)
#define MHHNLMMADNP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x159BD7B0)
#define MHHNLMMADNP__CTOR_OFFSET UNITYSDK_OFFSET(0x159BD8E0)

inline static constexpr unsigned int MHHNLMMADNP_TypeDefinitionIndex = 85293;

class MHHNLMMADNP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHNLMMADNP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHNLMMADNP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FGBGODFFKAK& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FGBGODFFKAK&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MHHNLMMADNP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
