#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNFIGBKEJPI.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JPNCCLOEEFP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x179358A0)
#define JPNCCLOEEFP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x179358E0)
#define JPNCCLOEEFP__CTOR_OFFSET UNITYSDK_OFFSET(0x179359F0)

inline static constexpr unsigned int JPNCCLOEEFP_TypeDefinitionIndex = 49889;

class JPNCCLOEEFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNCCLOEEFP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNCCLOEEFP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::GNFIGBKEJPI& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GNFIGBKEJPI&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JPNCCLOEEFP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
