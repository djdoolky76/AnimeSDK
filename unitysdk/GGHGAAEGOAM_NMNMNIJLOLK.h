#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovBagPageController_LocalBangkovItemInfo.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class GGHGAAEGOAM;
class KGAEGGJLLHK;
class OFIKNGFFHBL;

#define GGHGAAEGOAM_NMNMNIJLOLK_BEEDBJEJCBM_OFFSET UNITYSDK_OFFSET(0x198A0EE0)
#define GGHGAAEGOAM_NMNMNIJLOLK_HKHMEJHKOIH_OFFSET UNITYSDK_OFFSET(0x198A0BC0)
#define GGHGAAEGOAM_NMNMNIJLOLK_KBPODNHFMEM_OFFSET UNITYSDK_OFFSET(0x198A0F40)
#define GGHGAAEGOAM_NMNMNIJLOLK_MMNGFKOLPJO_OFFSET UNITYSDK_OFFSET(0x198A0D70)
#define GGHGAAEGOAM_NMNMNIJLOLK__CTOR_OFFSET UNITYSDK_OFFSET(0x198A0BB0)

inline static constexpr unsigned int GGHGAAEGOAM_NMNMNIJLOLK_TypeDefinitionIndex = 46411;

class GGHGAAEGOAM_NMNMNIJLOLK : public ::System::Object
{
public:
	::OFIKNGFFHBL* ADPPGGFDDMP; // 0x10
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x18
	::KGAEGGJLLHK* NLIGAOIEMNM; // 0x20
	::MoleMole::UIBangkovBagPageController_LocalBangkovItemInfo EKANHIPJBKJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NMNMNIJLOLK__CTOR_OFFSET))(this);
	}

	::System::Boolean HKHMEJHKOIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NMNMNIJLOLK_HKHMEJHKOIH_OFFSET))(this);
	}

	::System::Void MMNGFKOLPJO(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NMNMNIJLOLK_MMNGFKOLPJO_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Object* BEEDBJEJCBM()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NMNMNIJLOLK_BEEDBJEJCBM_OFFSET))(this);
	}

	::System::Void KBPODNHFMEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NMNMNIJLOLK_KBPODNHFMEM_OFFSET))(this);
	}
};
