#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKLPFDOPLAO.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define FMBEOKINDEK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14064250)
#define FMBEOKINDEK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14064290)
#define FMBEOKINDEK__CTOR_OFFSET UNITYSDK_OFFSET(0x14064460)

inline static constexpr unsigned int FMBEOKINDEK_TypeDefinitionIndex = 53762;

class FMBEOKINDEK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMBEOKINDEK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMBEOKINDEK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CKLPFDOPLAO& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CKLPFDOPLAO&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FMBEOKINDEK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
