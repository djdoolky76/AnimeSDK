#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/HMALEEKCGAE.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KIKMOBMDKDB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15B634F0)
#define KIKMOBMDKDB_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15B63530)
#define KIKMOBMDKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B63620)

inline static constexpr unsigned int KIKMOBMDKDB_TypeDefinitionIndex = 70430;

class KIKMOBMDKDB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKMOBMDKDB__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIKMOBMDKDB_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::HMALEEKCGAE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::HMALEEKCGAE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KIKMOBMDKDB_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
