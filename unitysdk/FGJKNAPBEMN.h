#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAFCIILAAAD.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FGJKNAPBEMN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16720490)
#define FGJKNAPBEMN_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x167204D0)
#define FGJKNAPBEMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16720600)

inline static constexpr unsigned int FGJKNAPBEMN_TypeDefinitionIndex = 76505;

class FGJKNAPBEMN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKNAPBEMN__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJKNAPBEMN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AAFCIILAAAD& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AAFCIILAAAD&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FGJKNAPBEMN_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
