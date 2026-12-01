#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class HMAFBNPJAIG;
class PGLDIDBPNHM;
namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace System { class String; }

#define GHMJPEEMPFA_BICBIHOILMB_OFFSET UNITYSDK_OFFSET(0x13A0D070)
#define GHMJPEEMPFA_DMOJDNHJAHH_OFFSET UNITYSDK_OFFSET(0x13A0CEA0)
#define GHMJPEEMPFA_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A0CF90)
#define GHMJPEEMPFA_NNCLKOFBOJO_OFFSET UNITYSDK_OFFSET(0x13A0D060)
#define GHMJPEEMPFA_PJBJEKPHCCG_OFFSET UNITYSDK_OFFSET(0x13A0CEB0)
#define GHMJPEEMPFA_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A0CCE0)
#define GHMJPEEMPFA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0CBF0)

inline static constexpr unsigned int GHMJPEEMPFA_TypeDefinitionIndex = 81572;

class GHMJPEEMPFA
{
public:
	::HMAFBNPJAIG* _HDKJMKENPCK_k__BackingField; // 0x28
	::PGLDIDBPNHM* _NDKKEDMKFPL_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMJPEEMPFA__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::PGLDIDBPNHM* DMOJDNHJAHH()
	{
		return ((::PGLDIDBPNHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_DMOJDNHJAHH_OFFSET))(this);
	}

	::MoleMole::Cameras::OverrideOverShoulderCameraConfig* PJBJEKPHCCG(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::OverrideOverShoulderCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_PJBJEKPHCCG_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::HMAFBNPJAIG* NNCLKOFBOJO()
	{
		return ((::HMAFBNPJAIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_NNCLKOFBOJO_OFFSET))(this);
	}

	::MoleMole::Cameras::OverShoulderCameraConfig* BICBIHOILMB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::OverShoulderCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHMJPEEMPFA_BICBIHOILMB_OFFSET))(this, GJAIDBBKNBF);
	}
};
