#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNINIJIJHIO.h"
#include "unitysdk/IIHGMFDAAMH.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define KOJLMNKBPHD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1974C0A0)
#define KOJLMNKBPHD_LFELMMJGKKN_OFFSET UNITYSDK_OFFSET(0x1974C0E0)
#define KOJLMNKBPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1974C2C0)

inline static constexpr unsigned int KOJLMNKBPHD_TypeDefinitionIndex = 80528;

class KOJLMNKBPHD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJLMNKBPHD__CTOR_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJLMNKBPHD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LFELMMJGKKN(::IIHGMFDAAMH& DHBCEFOMCDL, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> AHBGNGAAKPK, ::GNINIJIJHIO& IPLFPALKGGO, ::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::IIHGMFDAAMH&, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>, ::GNINIJIJHIO&, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + KOJLMNKBPHD_LFELMMJGKKN_OFFSET))(this, DHBCEFOMCDL, AHBGNGAAKPK, IPLFPALKGGO, OIGJFODGGEB);
	}
};
