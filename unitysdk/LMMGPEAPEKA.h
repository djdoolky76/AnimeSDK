#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJPGMEMKHAD.h"

#define LMMGPEAPEKA_ABKOGFJGKAN_OFFSET UNITYSDK_OFFSET(0x131CCC00)
#define LMMGPEAPEKA_CBNMBJIPFLB_OFFSET UNITYSDK_OFFSET(0x131CCD00)
#define LMMGPEAPEKA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x131CCBA0)
#define LMMGPEAPEKA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x131CCCC0)
#define LMMGPEAPEKA_NKLHAMODAJK_OFFSET UNITYSDK_OFFSET(0x131CCD40)
#define LMMGPEAPEKA_OBONJHPLGLN_OFFSET UNITYSDK_OFFSET(0x131CCC60)
#define LMMGPEAPEKA__CTOR_OFFSET UNITYSDK_OFFSET(0x131CCD80)

inline static constexpr unsigned int LMMGPEAPEKA_TypeDefinitionIndex = 76734;

class LMMGPEAPEKA : public ::NJPGMEMKHAD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA__CTOR_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void ABKOGFJGKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_ABKOGFJGKAN_OFFSET))(this);
	}

	::System::Void OBONJHPLGLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_OBONJHPLGLN_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void CBNMBJIPFLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_CBNMBJIPFLB_OFFSET))(this);
	}

	::System::Void NKLHAMODAJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMGPEAPEKA_NKLHAMODAJK_OFFSET))(this);
	}
};
