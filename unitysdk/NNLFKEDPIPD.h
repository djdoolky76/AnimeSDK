#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/LevelEndType.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { template <typename T1, typename T2> class TwoDiffValue_2; }
namespace MoleMole::Config { class ConfigLevelEndCameraEffect; }
namespace MoleMole::Config { class ConfigLevelEndPerform; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNLFKEDPIPD_BCBFLCAJNKO_OFFSET UNITYSDK_OFFSET(0x11F443E0)
#define NNLFKEDPIPD_BFDFNIEAAEB_OFFSET UNITYSDK_OFFSET(0x11F437A0)
#define NNLFKEDPIPD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11F43410)
#define NNLFKEDPIPD_EDDMIFBCJCA_OFFSET UNITYSDK_OFFSET(0x11F43F70)
#define NNLFKEDPIPD_EIHLHFLJPLD_OFFSET UNITYSDK_OFFSET(0x11F43680)
#define NNLFKEDPIPD_FAIKMEINKBO_OFFSET UNITYSDK_OFFSET(0x11F44500)
#define NNLFKEDPIPD_GOAJABPGCMF_OFFSET UNITYSDK_OFFSET(0x11F43950)
#define NNLFKEDPIPD_KNGNKIDHNKM_OFFSET UNITYSDK_OFFSET(0x11F43B10)
#define NNLFKEDPIPD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x11F44310)
#define NNLFKEDPIPD_NPFKIAMFACC_OFFSET UNITYSDK_OFFSET(0x11F44170)
#define NNLFKEDPIPD_OEANJNHFGPP_1_OFFSET UNITYSDK_OFFSET(0x11F44110)
#define NNLFKEDPIPD_OEANJNHFGPP_OFFSET UNITYSDK_OFFSET(0x11F43C20)
#define NNLFKEDPIPD_PNPHGFNGOOF_OFFSET UNITYSDK_OFFSET(0x11F43A50)
#define NNLFKEDPIPD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x11F43370)
#define NNLFKEDPIPD__CTOR_OFFSET UNITYSDK_OFFSET(0x11F432E0)

inline static constexpr unsigned int NNLFKEDPIPD_TypeDefinitionIndex = 43514;

class NNLFKEDPIPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLevelEndPerform*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigLevelEndPerform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_CREATEOP_OFFSET))(this);
	}

	::System::Single EIHLHFLJPLD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_EIHLHFLJPLD_OFFSET))(this);
	}

	::System::Single BFDFNIEAAEB(::MoleMole::Config::LevelEndType FDHOCDPLANL)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_BFDFNIEAAEB_OFFSET))(this, FDHOCDPLANL);
	}

	::System::Single GOAJABPGCMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_GOAJABPGCMF_OFFSET))(this);
	}

	::MoleMole::Config::ConfigLevelEndPerform* PNPHGFNGOOF()
	{
		return ((::MoleMole::Config::ConfigLevelEndPerform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_PNPHGFNGOOF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::MaterialPropertyType>* KNGNKIDHNKM()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::MaterialPropertyType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_KNGNKIDHNKM_OFFSET))(this);
	}

	::System::String* OEANJNHFGPP(::MoleMole::Config::LevelEndType ADIHLPAHAIC, ::System::UInt32 FLKCGOPHICL, ::System::String* EJEGKLOKJGA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::Config::LevelEndType, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_OEANJNHFGPP_OFFSET))(this, ADIHLPAHAIC, FLKCGOPHICL, EJEGKLOKJGA);
	}

	::MoleMole::TwoDiffValue_2<::System::String*, ::System::Boolean>* EDDMIFBCJCA(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::MoleMole::TwoDiffValue_2<::System::String*, ::System::Boolean>*(*)(::PVOID, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_EDDMIFBCJCA_OFFSET))(this, ADIHLPAHAIC);
	}

	::System::String* OEANJNHFGPP_1(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_OEANJNHFGPP_1_OFFSET))(this, ADIHLPAHAIC);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLevelEndCameraEffect*>* NPFKIAMFACC(::MoleMole::Config::LevelEndType ADIHLPAHAIC)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLevelEndCameraEffect*>*(*)(::PVOID, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_NPFKIAMFACC_OFFSET))(this, ADIHLPAHAIC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean BCBFLCAJNKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_BCBFLCAJNKO_OFFSET))(this);
	}

	::System::Single FAIKMEINKBO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNLFKEDPIPD_FAIKMEINKBO_OFFSET))(this);
	}
};
