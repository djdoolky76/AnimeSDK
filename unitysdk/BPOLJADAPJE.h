#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/Level/OverrideScenePerformDelayConfig.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class CutScenePerformConfig; }
namespace MoleMole::Config { class IScenePerformConfig; }
namespace MoleMole::Config { class SceneAvatarCutSceneConfig; }
namespace MoleMole::Config { class SceneEntityCutSceneConfig; }
namespace MoleMole::Config { class ScenePerformConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPOLJADAPJE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14033940)
#define BPOLJADAPJE_GKIICMBOMPD_OFFSET UNITYSDK_OFFSET(0x14033B80)
#define BPOLJADAPJE_KKADIANPMLE_OFFSET UNITYSDK_OFFSET(0x140340B0)
#define BPOLJADAPJE_MIKAFOOEEMM_OFFSET UNITYSDK_OFFSET(0x14034390)
#define BPOLJADAPJE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x140342C0)
#define BPOLJADAPJE_NMNCAKPIHEE_OFFSET UNITYSDK_OFFSET(0x14033E00)
#define BPOLJADAPJE_PPJBPANCGPC_OFFSET UNITYSDK_OFFSET(0x14034450)
#define BPOLJADAPJE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x140338A0)
#define BPOLJADAPJE__CTOR_OFFSET UNITYSDK_OFFSET(0x14033810)

inline static constexpr unsigned int BPOLJADAPJE_TypeDefinitionIndex = 94296;

class BPOLJADAPJE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOLJADAPJE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BPOLJADAPJE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ScenePerformConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ScenePerformConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOLJADAPJE_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::SceneEntityCutSceneConfig* GKIICMBOMPD(::System::Int32 DICAEFHJCJB)
	{
		return ((::MoleMole::Config::SceneEntityCutSceneConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPOLJADAPJE_GKIICMBOMPD_OFFSET))(this, DICAEFHJCJB);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::IScenePerformConfig*>* NMNCAKPIHEE(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::IScenePerformConfig*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BPOLJADAPJE_NMNCAKPIHEE_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::SceneAvatarCutSceneConfig* KKADIANPMLE(::System::Int32 CHFGNCBBFPF, ::MoleMole::Level::OverrideScenePerformDelayConfig& KMDCEKGFMFL)
	{
		return ((::MoleMole::Config::SceneAvatarCutSceneConfig*(*)(::PVOID, ::System::Int32, ::MoleMole::Level::OverrideScenePerformDelayConfig&))((::PBYTE)hIl2Cpp + BPOLJADAPJE_KKADIANPMLE_OFFSET))(this, CHFGNCBBFPF, KMDCEKGFMFL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + BPOLJADAPJE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ScenePerformConfig* MIKAFOOEEMM()
	{
		return ((::MoleMole::Config::ScenePerformConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOLJADAPJE_MIKAFOOEEMM_OFFSET))(this);
	}

	::MoleMole::Config::CutScenePerformConfig* PPJBPANCGPC(::System::String* DILINKKEEJB)
	{
		return ((::MoleMole::Config::CutScenePerformConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BPOLJADAPJE_PPJBPANCGPC_OFFSET))(this, DILINKKEEJB);
	}
};
