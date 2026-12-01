#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLOOHCCIBCI.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NFDBIFJONFH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x10D75F10)
#define NFDBIFJONFH_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x10D75F50)
#define NFDBIFJONFH__CTOR_OFFSET UNITYSDK_OFFSET(0x10D76050)

inline static constexpr unsigned int NFDBIFJONFH_TypeDefinitionIndex = 52009;

class NFDBIFJONFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDBIFJONFH__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFDBIFJONFH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::GLOOHCCIBCI& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLOOHCCIBCI&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NFDBIFJONFH_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
