#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/MIFAFEMJAAD.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HIPHAHCOKAH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0xCFFFFB0)
#define HIPHAHCOKAH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0xCFFFFF0)
#define HIPHAHCOKAH__CTOR_OFFSET UNITYSDK_OFFSET(0xD000130)

inline static constexpr unsigned int HIPHAHCOKAH_TypeDefinitionIndex = 66021;

class HIPHAHCOKAH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPHAHCOKAH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIPHAHCOKAH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::MIFAFEMJAAD& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MIFAFEMJAAD&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HIPHAHCOKAH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
