#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NBDOAOJGFON;
namespace System { class Action; }

#define NLIHOEHICEJ_JGLLOODKHOJ_KMHIIFFCCLE_OFFSET UNITYSDK_OFFSET(0x12A2A700)
#define NLIHOEHICEJ_JGLLOODKHOJ_PCAALNJPBHB_OFFSET UNITYSDK_OFFSET(0x12A2A6E0)
#define NLIHOEHICEJ_JGLLOODKHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2A6D0)

inline static constexpr unsigned int NLIHOEHICEJ_JGLLOODKHOJ_TypeDefinitionIndex = 39356;

class NLIHOEHICEJ_JGLLOODKHOJ : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JGLLOODKHOJ__CTOR_OFFSET))(this);
	}

	::System::Void PCAALNJPBHB(::NBDOAOJGFON* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::NBDOAOJGFON*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JGLLOODKHOJ_PCAALNJPBHB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KMHIIFFCCLE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JGLLOODKHOJ_KMHIIFFCCLE_OFFSET))(this, OOFOCBNMLHG);
	}
};
