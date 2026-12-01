#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPCNOMNJJLJ.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JEBEJICNOOM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1C912110)
#define JEBEJICNOOM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1C912150)
#define JEBEJICNOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C912260)

inline static constexpr unsigned int JEBEJICNOOM_TypeDefinitionIndex = 46326;

class JEBEJICNOOM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBEJICNOOM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBEJICNOOM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::CPCNOMNJJLJ& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::CPCNOMNJJLJ&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JEBEJICNOOM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
