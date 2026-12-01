#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/OGBIOHGBGPL.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JENLKJKMCOK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x18EF4C20)
#define JENLKJKMCOK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x18EF4C60)
#define JENLKJKMCOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF4DB0)

inline static constexpr unsigned int JENLKJKMCOK_TypeDefinitionIndex = 39694;

class JENLKJKMCOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENLKJKMCOK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JENLKJKMCOK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::OGBIOHGBGPL& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGBIOHGBGPL&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JENLKJKMCOK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
