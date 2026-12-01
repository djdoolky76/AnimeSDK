#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/IKLHLEDGJCJ.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define EKNMPFAGLND_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x16D4D020)
#define EKNMPFAGLND_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x16D4D060)
#define EKNMPFAGLND__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4D1B0)

inline static constexpr unsigned int EKNMPFAGLND_TypeDefinitionIndex = 78408;

class EKNMPFAGLND
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNMPFAGLND__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKNMPFAGLND_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::IKLHLEDGJCJ& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::IKLHLEDGJCJ&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + EKNMPFAGLND_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
