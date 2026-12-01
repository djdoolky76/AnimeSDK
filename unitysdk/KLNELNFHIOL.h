#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ILOPFICPLCN;

#define KLNELNFHIOL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x10BB4FD0)
#define KLNELNFHIOL_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x10BB4CA0)
#define KLNELNFHIOL_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x10BB4DB0)
#define KLNELNFHIOL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x10BB4970)
#define KLNELNFHIOL_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x10BB50E0)
#define KLNELNFHIOL_MEKIJFOEIGF_OFFSET UNITYSDK_OFFSET(0x10BB4A80)
#define KLNELNFHIOL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10BB4EC0)
#define KLNELNFHIOL_PBBJDLLCHED_OFFSET UNITYSDK_OFFSET(0x10BB51E0)
#define KLNELNFHIOL_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x10BB4B90)
#define KLNELNFHIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB4960)

inline static constexpr unsigned int KLNELNFHIOL_TypeDefinitionIndex = 96408;

class KLNELNFHIOL : public ::System::Object
{
public:
	::ILOPFICPLCN* LOAJKFFEGFG; // 0x10

	::System::Void _ctor(::ILOPFICPLCN* LOFNDIACEFJ)
	{
		return ((::System::Void(*)(::PVOID, ::ILOPFICPLCN*))((::PBYTE)hIl2Cpp + KLNELNFHIOL__CTOR_OFFSET))(this, LOFNDIACEFJ);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void MEKIJFOEIGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_MEKIJFOEIGF_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_PLNJJBGLHKH_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_BHKNLJBKEEP_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void KIMBDLDCAJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_KIMBDLDCAJJ_OFFSET))(this);
	}

	::System::Void PBBJDLLCHED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNELNFHIOL_PBBJDLLCHED_OFFSET))(this);
	}
};
