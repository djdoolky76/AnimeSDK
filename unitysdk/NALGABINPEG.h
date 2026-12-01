#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class NALGABINPEG_GGNEOBGLIMD;
class NLFLCAGHPBI;
namespace MoleMole { class UIInLevelExQteFeverV3ChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define NALGABINPEG_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x12B89AB0)
#define NALGABINPEG_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x12B89890)
#define NALGABINPEG_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x12B896A0)
#define NALGABINPEG_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x12B89A20)
#define NALGABINPEG_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x12B896B0)
#define NALGABINPEG_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x12B89770)
#define NALGABINPEG__CTOR_OFFSET UNITYSDK_OFFSET(0x12B89A10)

inline static constexpr unsigned int NALGABINPEG_TypeDefinitionIndex = 72115;

class NALGABINPEG : public ::KEACHLDMFGH
{
public:
	::NALGABINPEG_GGNEOBGLIMD* LKGMICFJBBJ; // 0x28
	::MoleMole::UIInLevelExQteFeverV3ChildWindowController* PNOGDGIACJP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* HLMMCKCJLPN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + NALGABINPEG_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, HLMMCKCJLPN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_IHPLGNGJGIC_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_DGOPHPDMBAJ_OFFSET))(this);
	}
};
