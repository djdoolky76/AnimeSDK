#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/HGDIIGKIDAH.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CJPALOEAACM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x139566D0)
#define CJPALOEAACM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x13956710)
#define CJPALOEAACM__CTOR_OFFSET UNITYSDK_OFFSET(0x13956930)

inline static constexpr unsigned int CJPALOEAACM_TypeDefinitionIndex = 81399;

class CJPALOEAACM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPALOEAACM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPALOEAACM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::HGDIIGKIDAH& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::HGDIIGKIDAH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CJPALOEAACM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
