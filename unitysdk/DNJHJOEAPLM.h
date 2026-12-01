#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLECKKDHFOH.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define DNJHJOEAPLM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17680FC0)
#define DNJHJOEAPLM_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x17681000)
#define DNJHJOEAPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x176813A0)

inline static constexpr unsigned int DNJHJOEAPLM_TypeDefinitionIndex = 76016;

class DNJHJOEAPLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJHJOEAPLM__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJHJOEAPLM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::DLECKKDHFOH& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::DLECKKDHFOH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DNJHJOEAPLM_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
