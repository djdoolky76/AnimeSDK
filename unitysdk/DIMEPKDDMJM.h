#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/JHJKIKBIJGF.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define DIMEPKDDMJM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15BC2DA0)
#define DIMEPKDDMJM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15BC2DE0)
#define DIMEPKDDMJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC2FE0)

inline static constexpr unsigned int DIMEPKDDMJM_TypeDefinitionIndex = 85145;

class DIMEPKDDMJM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMEPKDDMJM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMEPKDDMJM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::JHJKIKBIJGF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHJKIKBIJGF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DIMEPKDDMJM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
