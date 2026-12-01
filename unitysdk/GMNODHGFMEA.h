#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/JMMHAGHEAFI.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define GMNODHGFMEA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17E1C6E0)
#define GMNODHGFMEA_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17E1C720)
#define GMNODHGFMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1C870)

inline static constexpr unsigned int GMNODHGFMEA_TypeDefinitionIndex = 62276;

class GMNODHGFMEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNODHGFMEA__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNODHGFMEA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::JMMHAGHEAFI& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::JMMHAGHEAFI&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GMNODHGFMEA_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
