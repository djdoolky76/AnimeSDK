#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class LGIKLGEOELB;
class LJLPAEIINPH;
namespace MoleMole::Cameras { class AvatarLayoutCameraConfig; }
namespace MoleMole::Config { class ConfigAvatarLayoutCameraMisc; }
namespace System { class String; }

#define BKLEGJOLNMJ_BICBIHOILMB_OFFSET UNITYSDK_OFFSET(0x15A8F4C0)
#define BKLEGJOLNMJ_DAJLABEJJIE_OFFSET UNITYSDK_OFFSET(0x15A8F4A0)
#define BKLEGJOLNMJ_EFJABPEFGDP_OFFSET UNITYSDK_OFFSET(0x15A8F5A0)
#define BKLEGJOLNMJ_LPOHNCMLIMP_OFFSET UNITYSDK_OFFSET(0x15A8F4B0)
#define BKLEGJOLNMJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15A8F6B0)
#define BKLEGJOLNMJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15A8F2E0)
#define BKLEGJOLNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8F1F0)

inline static constexpr unsigned int BKLEGJOLNMJ_TypeDefinitionIndex = 47301;

class BKLEGJOLNMJ
{
public:
	::LJLPAEIINPH* _EOONAPNJCKB_k__BackingField; // 0x28
	::LGIKLGEOELB* _LFBBCFPEJFG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::LGIKLGEOELB* DAJLABEJJIE()
	{
		return ((::LGIKLGEOELB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_DAJLABEJJIE_OFFSET))(this);
	}

	::LJLPAEIINPH* LPOHNCMLIMP()
	{
		return ((::LJLPAEIINPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_LPOHNCMLIMP_OFFSET))(this);
	}

	::MoleMole::Cameras::AvatarLayoutCameraConfig* BICBIHOILMB(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::AvatarLayoutCameraConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_BICBIHOILMB_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::ConfigAvatarLayoutCameraMisc* EFJABPEFGDP()
	{
		return ((::MoleMole::Config::ConfigAvatarLayoutCameraMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_EFJABPEFGDP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BKLEGJOLNMJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
