#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJLJCJBCFPP.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CADLKLBHMGG_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x167976E0)
#define CADLKLBHMGG_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x16797720)
#define CADLKLBHMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x16797910)

inline static constexpr unsigned int CADLKLBHMGG_TypeDefinitionIndex = 58344;

class CADLKLBHMGG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADLKLBHMGG__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CADLKLBHMGG_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::EJLJCJBCFPP& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJLJCJBCFPP&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CADLKLBHMGG_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
