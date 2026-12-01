#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEIIAANMFCA.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define OCDLPGNCLLP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x12923FA0)
#define OCDLPGNCLLP_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x12923FE0)
#define OCDLPGNCLLP__CTOR_OFFSET UNITYSDK_OFFSET(0x12924210)

inline static constexpr unsigned int OCDLPGNCLLP_TypeDefinitionIndex = 85901;

class OCDLPGNCLLP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDLPGNCLLP__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDLPGNCLLP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::AEIIAANMFCA& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEIIAANMFCA&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + OCDLPGNCLLP_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
