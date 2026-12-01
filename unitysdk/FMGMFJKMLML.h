#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class FMGMFJKMLML_KKGANFNGHBC;
class NLFLCAGHPBI;
namespace MoleMole { class UIWindowController; }

#define FMGMFJKMLML_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x134B10D0)
#define FMGMFJKMLML_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x134B10E0)
#define FMGMFJKMLML__CTOR_OFFSET UNITYSDK_OFFSET(0x134B11A0)

inline static constexpr unsigned int FMGMFJKMLML_TypeDefinitionIndex = 85740;

class FMGMFJKMLML : public ::KEACHLDMFGH
{
public:
	::FMGMFJKMLML_KKGANFNGHBC* LKGMICFJBBJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGMFJKMLML__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + FMGMFJKMLML_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* BKAOGHBACCH)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + FMGMFJKMLML_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, BKAOGHBACCH);
	}
};
