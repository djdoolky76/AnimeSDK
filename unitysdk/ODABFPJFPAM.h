#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/PlayerAccessoryType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigPlayerAccessory; }
namespace MoleMole::Config { class PlayerAccessorySkinData; }
namespace MoleMole::Config { class PlayerAccessoryTabData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODABFPJFPAM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1502DF00)
#define ODABFPJFPAM_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x1502E170)
#define ODABFPJFPAM_EJDHPFPGMNK_OFFSET UNITYSDK_OFFSET(0x1502E360)
#define ODABFPJFPAM_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x1502E600)
#define ODABFPJFPAM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1502E530)
#define ODABFPJFPAM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1502DE60)
#define ODABFPJFPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1502DDD0)

inline static constexpr unsigned int ODABFPJFPAM_TypeDefinitionIndex = 46739;

class ODABFPJFPAM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::PlayerAccessorySkinData*>* MLNAFKOKPLF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODABFPJFPAM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ODABFPJFPAM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigPlayerAccessory*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigPlayerAccessory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODABFPJFPAM_CREATEOP_OFFSET))(this);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODABFPJFPAM_DNKLELMMKMA_OFFSET))(this);
	}

	::System::Boolean EJDHPFPGMNK(::System::Int32 PKLLJJCNPHE, ::MoleMole::PlayerAccessoryType KOJDCNIKDNF, ::MoleMole::Config::PlayerAccessoryTabData*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::PlayerAccessoryType, ::MoleMole::Config::PlayerAccessoryTabData*&, ::System::Boolean))((::PBYTE)hIl2Cpp + ODABFPJFPAM_EJDHPFPGMNK_OFFSET))(this, PKLLJJCNPHE, KOJDCNIKDNF, FNBDDGINFIM, FCLDMHKBIFC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ODABFPJFPAM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GDLLGIDKGHM(::MoleMole::Config::ConfigPlayerAccessory* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPlayerAccessory*))((::PBYTE)hIl2Cpp + ODABFPJFPAM_GDLLGIDKGHM_OFFSET))(this, HBJOMBHDEDL);
	}
};
