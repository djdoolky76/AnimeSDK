#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CALKFJEPFPM__CTOR_OFFSET UNITYSDK_OFFSET(0x82BD10)

inline static constexpr unsigned int CALKFJEPFPM_TypeDefinitionIndex = 65490;

struct alignas(4) CALKFJEPFPM
{
	::System::Single COEMAFNHDOM; // 0x10
	::System::Single CIHEOADBJMC; // 0x14
	::System::Single HAHPBPOEIIG; // 0x18
	::System::Single LNGNDDOHLBH; // 0x1C
	::System::Single DHHGPLIPMFI; // 0x20
	::System::Single LFMKPHPGKHD; // 0x24
	::System::Single EBHGMAIMAFN; // 0x28

	::System::Void _ctor(::System::Single IIMLEJPHMBC, ::System::Single LFJCNGBIPPC, ::System::Single HAOMCHLHFIH, ::System::Single KICIDBOJAAO, ::System::Single KJHAPAAGPJO, ::System::Single AMGLAFAEAND, ::System::Single NBFBIFPHAED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CALKFJEPFPM__CTOR_OFFSET))(this, IIMLEJPHMBC, LFJCNGBIPPC, HAOMCHLHFIH, KICIDBOJAAO, KJHAPAAGPJO, AMGLAFAEAND, NBFBIFPHAED);
	}
};
