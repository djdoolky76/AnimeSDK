#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/IOCFMACEKHF.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define EJPECHPFLCJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16124B40)
#define EJPECHPFLCJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x16124B80)
#define EJPECHPFLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16124CC0)

inline static constexpr unsigned int EJPECHPFLCJ_TypeDefinitionIndex = 67086;

class EJPECHPFLCJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPECHPFLCJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPECHPFLCJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::IOCFMACEKHF& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::IOCFMACEKHF&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + EJPECHPFLCJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
