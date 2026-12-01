#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/HOODKAEJOKF.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define IDHNLCHNAEC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18B445F0)
#define IDHNLCHNAEC_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18B44630)
#define IDHNLCHNAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18B44760)

inline static constexpr unsigned int IDHNLCHNAEC_TypeDefinitionIndex = 67238;

class IDHNLCHNAEC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHNLCHNAEC__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDHNLCHNAEC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::HOODKAEJOKF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOODKAEJOKF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + IDHNLCHNAEC_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
