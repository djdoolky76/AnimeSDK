#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJLAOEOJNMC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MPEGBJGBCNO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14924250)
#define MPEGBJGBCNO_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14924290)
#define MPEGBJGBCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x14924400)

inline static constexpr unsigned int MPEGBJGBCNO_TypeDefinitionIndex = 46938;

class MPEGBJGBCNO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEGBJGBCNO__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEGBJGBCNO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BJLAOEOJNMC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BJLAOEOJNMC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MPEGBJGBCNO_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
