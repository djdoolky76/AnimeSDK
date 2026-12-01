#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MKGNOPFLKBP;
namespace System { class Action; }

#define NLIHOEHICEJ_EKBMGJMAMHG_GBKEAFDGOFC_OFFSET UNITYSDK_OFFSET(0x11EF68B0)
#define NLIHOEHICEJ_EKBMGJMAMHG_GBOPNHMFHLF_OFFSET UNITYSDK_OFFSET(0x11EF68A0)
#define NLIHOEHICEJ_EKBMGJMAMHG__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF6890)

inline static constexpr unsigned int NLIHOEHICEJ_EKBMGJMAMHG_TypeDefinitionIndex = 39392;

class NLIHOEHICEJ_EKBMGJMAMHG : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EKBMGJMAMHG__CTOR_OFFSET))(this);
	}

	::System::Void GBOPNHMFHLF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EKBMGJMAMHG_GBOPNHMFHLF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GBKEAFDGOFC(::MKGNOPFLKBP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MKGNOPFLKBP*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EKBMGJMAMHG_GBKEAFDGOFC_OFFSET))(this, KGJJFADDCOI);
	}
};
