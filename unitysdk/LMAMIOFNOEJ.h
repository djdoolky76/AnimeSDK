#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/KMHHLIIFLNE.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define LMAMIOFNOEJ_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14DC6DA0)
#define LMAMIOFNOEJ_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x14DC6DE0)
#define LMAMIOFNOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7170)

inline static constexpr unsigned int LMAMIOFNOEJ_TypeDefinitionIndex = 80998;

class LMAMIOFNOEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMAMIOFNOEJ__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMAMIOFNOEJ_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::KMHHLIIFLNE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::KMHHLIIFLNE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + LMAMIOFNOEJ_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
