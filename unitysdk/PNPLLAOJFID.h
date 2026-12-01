#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNBPEANGLJC.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PNPLLAOJFID_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x13138CE0)
#define PNPLLAOJFID_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x13138D20)
#define PNPLLAOJFID__CTOR_OFFSET UNITYSDK_OFFSET(0x13138E80)

inline static constexpr unsigned int PNPLLAOJFID_TypeDefinitionIndex = 71603;

class PNPLLAOJFID
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPLLAOJFID__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPLLAOJFID_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::BNBPEANGLJC& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BNBPEANGLJC&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PNPLLAOJFID_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
