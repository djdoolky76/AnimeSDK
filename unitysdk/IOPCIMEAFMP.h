#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCILFHAPHHP.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IOPCIMEAFMP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14D7D810)
#define IOPCIMEAFMP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14D7D850)
#define IOPCIMEAFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D940)

inline static constexpr unsigned int IOPCIMEAFMP_TypeDefinitionIndex = 63235;

class IOPCIMEAFMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPCIMEAFMP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPCIMEAFMP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::GCILFHAPHHP& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCILFHAPHHP&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IOPCIMEAFMP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
