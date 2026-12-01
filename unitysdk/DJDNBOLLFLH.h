#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOBKHKFFADJ.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define DJDNBOLLFLH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x19649080)
#define DJDNBOLLFLH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x196490C0)
#define DJDNBOLLFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x196491D0)

inline static constexpr unsigned int DJDNBOLLFLH_TypeDefinitionIndex = 59067;

class DJDNBOLLFLH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDNBOLLFLH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDNBOLLFLH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DOBKHKFFADJ& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOBKHKFFADJ&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DJDNBOLLFLH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
