#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/KLHPKIJBFCE.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define JJEGGMMFJIK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1628D0A0)
#define JJEGGMMFJIK_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1628D0E0)
#define JJEGGMMFJIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1628D220)

inline static constexpr unsigned int JJEGGMMFJIK_TypeDefinitionIndex = 93220;

class JJEGGMMFJIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEGGMMFJIK__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEGGMMFJIK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::KLHPKIJBFCE& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::KLHPKIJBFCE&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + JJEGGMMFJIK_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
