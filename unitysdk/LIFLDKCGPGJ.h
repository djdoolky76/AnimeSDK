#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIKKNNKEOCI.h"

namespace MoleMole { class UIWindowController; }

#define LIFLDKCGPGJ_ABCAPJFDEIO_OFFSET UNITYSDK_OFFSET(0x16549D20)
#define LIFLDKCGPGJ_JILHPPAAFAL_OFFSET UNITYSDK_OFFSET(0x16549DB0)
#define LIFLDKCGPGJ_LEFIAHDOAFF_OFFSET UNITYSDK_OFFSET(0x16549F50)
#define LIFLDKCGPGJ_NHHMKLPCNPG_OFFSET UNITYSDK_OFFSET(0x16549EC0)
#define LIFLDKCGPGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16549E40)

inline static constexpr unsigned int LIFLDKCGPGJ_TypeDefinitionIndex = 41796;

class LIFLDKCGPGJ : public ::NIKKNNKEOCI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFLDKCGPGJ__CTOR_OFFSET))(this);
	}

	::System::Void ABCAPJFDEIO(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LIFLDKCGPGJ_ABCAPJFDEIO_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void JILHPPAAFAL(::MoleMole::UIWindowController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LIFLDKCGPGJ_JILHPPAAFAL_OFFSET))(this, IIKPPFAIHLE);
	}

	::System::Void NHHMKLPCNPG(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LIFLDKCGPGJ_NHHMKLPCNPG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LEFIAHDOAFF(::MoleMole::UIWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LIFLDKCGPGJ_LEFIAHDOAFF_OFFSET))(this, JHCNJMPAMGC);
	}
};
