#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHackerDrone; }
namespace MoleMole::Config { class HackChargeConfig; }
namespace MoleMole::Config { class HackerDroneConfig; }
namespace System { class String; }

#define HMAHOJAOONN_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1165E4A0)
#define HMAHOJAOONN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1165E8A0)
#define HMAHOJAOONN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1165EB60)
#define HMAHOJAOONN_NLPBGFMDEAB_OFFSET UNITYSDK_OFFSET(0x1165E9A0)
#define HMAHOJAOONN_PJOMBMAHMHN_OFFSET UNITYSDK_OFFSET(0x1165E6E0)
#define HMAHOJAOONN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1165E400)
#define HMAHOJAOONN__CTOR_OFFSET UNITYSDK_OFFSET(0x1165E370)

inline static constexpr unsigned int HMAHOJAOONN_TypeDefinitionIndex = 64325;

class HMAHOJAOONN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAHOJAOONN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HMAHOJAOONN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHackerDrone*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHackerDrone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAHOJAOONN_CREATEOP_OFFSET))(this);
	}

	::System::Boolean PJOMBMAHMHN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::HackChargeConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::HackChargeConfig*&))((::PBYTE)hIl2Cpp + HMAHOJAOONN_PJOMBMAHMHN_OFFSET))(this, GJAIDBBKNBF, HBJOMBHDEDL);
	}

	::MoleMole::Config::ConfigHackerDrone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigHackerDrone*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAHOJAOONN_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Boolean NLPBGFMDEAB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::HackerDroneConfig*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::HackerDroneConfig*&))((::PBYTE)hIl2Cpp + HMAHOJAOONN_NLPBGFMDEAB_OFFSET))(this, GJAIDBBKNBF, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HMAHOJAOONN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
