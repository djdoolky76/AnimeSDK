#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigShootingGround; }
namespace MoleMole::Config { class ConfigShootingGroundScriptableObject; }
namespace System { class String; }

#define OPEGCLICAKJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15052FC0)
#define OPEGCLICAKJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x150532D0)
#define OPEGCLICAKJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15053200)
#define OPEGCLICAKJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15052F20)
#define OPEGCLICAKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15052E90)

inline static constexpr unsigned int OPEGCLICAKJ_TypeDefinitionIndex = 56668;

class OPEGCLICAKJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEGCLICAKJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OPEGCLICAKJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigShootingGroundScriptableObject*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigShootingGroundScriptableObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEGCLICAKJ_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + OPEGCLICAKJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigShootingGround* IDKBAMGJFAL(::System::String* NPEBDKCKMOI)
	{
		return ((::MoleMole::Config::ConfigShootingGround*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OPEGCLICAKJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
