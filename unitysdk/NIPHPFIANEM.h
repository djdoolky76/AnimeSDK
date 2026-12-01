#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAGEOCEEBEM.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NIPHPFIANEM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17020D40)
#define NIPHPFIANEM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17020D80)
#define NIPHPFIANEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17020FA0)

inline static constexpr unsigned int NIPHPFIANEM_TypeDefinitionIndex = 85908;

class NIPHPFIANEM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPHPFIANEM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIPHPFIANEM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::FAGEOCEEBEM& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FAGEOCEEBEM&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NIPHPFIANEM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
