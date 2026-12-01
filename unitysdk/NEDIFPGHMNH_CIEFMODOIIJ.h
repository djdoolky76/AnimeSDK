#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HadalCountDownSubsystem; }

#define NEDIFPGHMNH_CIEFMODOIIJ_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x1618F140)
#define NEDIFPGHMNH_CIEFMODOIIJ_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1618F550)
#define NEDIFPGHMNH_CIEFMODOIIJ_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x1618F420)
#define NEDIFPGHMNH_CIEFMODOIIJ_MMJDNHPPPDL_OFFSET UNITYSDK_OFFSET(0x1618F220)
#define NEDIFPGHMNH_CIEFMODOIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1618F120)

inline static constexpr unsigned int NEDIFPGHMNH_CIEFMODOIIJ_TypeDefinitionIndex = 87071;

class NEDIFPGHMNH_CIEFMODOIIJ : public ::System::Object
{
public:
	::EFOGHJBMEJN LDGKPFGDOEC; // 0x10
	::MoleMole::HadalCountDownSubsystem* JCAHMLPHIEM; // 0x40

	::System::Void _ctor(::MoleMole::HadalCountDownSubsystem* PHAGCEEKFIO, ::EFOGHJBMEJN BALFMAJNOPK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HadalCountDownSubsystem*, ::EFOGHJBMEJN))((::PBYTE)hIl2Cpp + NEDIFPGHMNH_CIEFMODOIIJ__CTOR_OFFSET))(this, PHAGCEEKFIO, BALFMAJNOPK);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDIFPGHMNH_CIEFMODOIIJ_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void MADGMGGACMP(::System::Single DDEPEKJADPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NEDIFPGHMNH_CIEFMODOIIJ_MADGMGGACMP_OFFSET))(this, DDEPEKJADPN);
	}

	::System::Void MMJDNHPPPDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDIFPGHMNH_CIEFMODOIIJ_MMJDNHPPPDL_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDIFPGHMNH_CIEFMODOIIJ_DPIIFIMLLKN_OFFSET))(this);
	}
};
