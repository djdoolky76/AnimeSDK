#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/JIPAFGKPOAM.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HHAPDCIMCMF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x15BE9E00)
#define HHAPDCIMCMF_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x15BE9E40)
#define HHAPDCIMCMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BEA060)

inline static constexpr unsigned int HHAPDCIMCMF_TypeDefinitionIndex = 76517;

class HHAPDCIMCMF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAPDCIMCMF__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAPDCIMCMF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::JIPAFGKPOAM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::JIPAFGKPOAM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HHAPDCIMCMF_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
