#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSkinMdb; }
namespace MoleMole::Config { class SkinMdbDataOfRenderer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPMBHLFBNAC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x11B98690)
#define HPMBHLFBNAC_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x11B98EF0)
#define HPMBHLFBNAC_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x11B98900)
#define HPMBHLFBNAC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x11B98E20)
#define HPMBHLFBNAC_NMOAGNIKOKH_OFFSET UNITYSDK_OFFSET(0x11B98C30)
#define HPMBHLFBNAC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x11B985F0)
#define HPMBHLFBNAC__CTOR_OFFSET UNITYSDK_OFFSET(0x11B98560)

inline static constexpr unsigned int HPMBHLFBNAC_TypeDefinitionIndex = 67508;

class HPMBHLFBNAC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::String*>, ::MoleMole::Config::SkinMdbDataOfRenderer*>* MLNAFKOKPLF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMBHLFBNAC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSkinMdb*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSkinMdb*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_CREATEOP_OFFSET))(this);
	}

	::System::Void GDLLGIDKGHM(::MoleMole::Config::ConfigSkinMdb* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSkinMdb*))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_GDLLGIDKGHM_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean NMOAGNIKOKH(::System::Int32 PKLLJJCNPHE, ::System::String* EMPELKPONID, ::System::Collections::Generic::List_1<::System::String*>*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_NMOAGNIKOKH_OFFSET))(this, PKLLJJCNPHE, EMPELKPONID, FNBDDGINFIM, FCLDMHKBIFC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMBHLFBNAC_DNKLELMMKMA_OFFSET))(this);
	}
};
