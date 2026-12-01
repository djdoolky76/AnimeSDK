#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIVirtualJoystick; }
namespace MoleMole::Config { class ConfigVirtualJoystickParam; }

#define ALOONLEGKMH_BGMJDJOFOBJ_OFFSET UNITYSDK_OFFSET(0x146D0AE0)
#define ALOONLEGKMH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x146D0730)
#define ALOONLEGKMH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x146D0D70)
#define ALOONLEGKMH_LAKPMLKDANE_OFFSET UNITYSDK_OFFSET(0x146D0A40)
#define ALOONLEGKMH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x146D0970)
#define ALOONLEGKMH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x146D0690)
#define ALOONLEGKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x146D0600)

inline static constexpr unsigned int ALOONLEGKMH_TypeDefinitionIndex = 50217;

class ALOONLEGKMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOONLEGKMH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALOONLEGKMH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIVirtualJoystick*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIVirtualJoystick*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOONLEGKMH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALOONLEGKMH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigVirtualJoystickParam* LAKPMLKDANE(::System::Int32 EDDGDNCEJOA)
	{
		return ((::MoleMole::Config::ConfigVirtualJoystickParam*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALOONLEGKMH_LAKPMLKDANE_OFFSET))(this, EDDGDNCEJOA);
	}

	::MoleMole::Config::ConfigUIVirtualJoystick* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUIVirtualJoystick*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOONLEGKMH_IDKBAMGJFAL_OFFSET))(this);
	}

	::MoleMole::Config::ConfigVirtualJoystickParam* BGMJDJOFOBJ(::CHLPDHACFHM OAEAIPODMFM)
	{
		return ((::MoleMole::Config::ConfigVirtualJoystickParam*(*)(::PVOID, ::CHLPDHACFHM))((::PBYTE)hIl2Cpp + ALOONLEGKMH_BGMJDJOFOBJ_OFFSET))(this, OAEAIPODMFM);
	}
};
