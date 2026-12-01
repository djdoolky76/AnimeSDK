#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAOAEOOFHBN.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MJGLHHMDLME_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x12315220)
#define MJGLHHMDLME_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12315260)
#define MJGLHHMDLME__CTOR_OFFSET UNITYSDK_OFFSET(0x12315430)

inline static constexpr unsigned int MJGLHHMDLME_TypeDefinitionIndex = 72436;

class MJGLHHMDLME
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGLHHMDLME__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGLHHMDLME_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DAOAEOOFHBN& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DAOAEOOFHBN&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MJGLHHMDLME_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
