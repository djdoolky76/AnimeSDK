#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class LHFJMKAPMGD;
namespace MoleMole { class RoleAvatarIconConfig; }
namespace System { class String; }

#define HCBDDLJOLNL_DGEPCAPOPKP_OFFSET UNITYSDK_OFFSET(0x1173CD00)
#define HCBDDLJOLNL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1173CC20)
#define HCBDDLJOLNL_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1173CB50)
#define HCBDDLJOLNL_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1173CAA0)
#define HCBDDLJOLNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1173C9E0)

inline static constexpr unsigned int HCBDDLJOLNL_TypeDefinitionIndex = 96098;

class HCBDDLJOLNL
{
public:
	::LHFJMKAPMGD* _BEDKPADAEBH_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBDDLJOLNL__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HCBDDLJOLNL_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HCBDDLJOLNL_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::RoleAvatarIconConfig* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::RoleAvatarIconConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCBDDLJOLNL_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}

	::LHFJMKAPMGD* DGEPCAPOPKP()
	{
		return ((::LHFJMKAPMGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBDDLJOLNL_DGEPCAPOPKP_OFFSET))(this);
	}
};
