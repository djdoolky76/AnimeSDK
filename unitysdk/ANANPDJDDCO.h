#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSkinPreview; }
namespace MoleMole::Config { class InteractionCommonData; }
namespace MoleMole::Config { class SkinPreviewData; }
namespace MoleMole::Config { class SkinPreviewDataOfAvatar; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANANPDJDDCO_ADEMBECPJIF_OFFSET UNITYSDK_OFFSET(0x1CE8DCD0)
#define ANANPDJDDCO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1CE8D200)
#define ANANPDJDDCO_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x1CE8DAE0)
#define ANANPDJDDCO_EBOBBNKINJJ_OFFSET UNITYSDK_OFFSET(0x1CE8D920)
#define ANANPDJDDCO_EJDHPFPGMNK_OFFSET UNITYSDK_OFFSET(0x1CE8DE90)
#define ANANPDJDDCO_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x1CE8D470)
#define ANANPDJDDCO_JGMEPICCDMC_OFFSET UNITYSDK_OFFSET(0x1CE8D760)
#define ANANPDJDDCO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1CE8E050)
#define ANANPDJDDCO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1CE8D160)
#define ANANPDJDDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8D0D0)

inline static constexpr unsigned int ANANPDJDDCO_TypeDefinitionIndex = 97041;

class ANANPDJDDCO
{
public:
	::MoleMole::Config::InteractionCommonData* DAEFDAJJFOJ; // 0x30
	::MoleMole::Config::InteractionCommonData* KHNLLJBPPPJ; // 0x38
	::MoleMole::Config::InteractionCommonData* KMPHGFGBHCK; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SkinPreviewData*>* MLNAFKOKPLF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ANANPDJDDCO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSkinPreview*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSkinPreview*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO_CREATEOP_OFFSET))(this);
	}

	::System::Void GDLLGIDKGHM(::MoleMole::Config::ConfigSkinPreview* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSkinPreview*))((::PBYTE)hIl2Cpp + ANANPDJDDCO_GDLLGIDKGHM_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::Config::InteractionCommonData* JGMEPICCDMC()
	{
		return ((::MoleMole::Config::InteractionCommonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO_JGMEPICCDMC_OFFSET))(this);
	}

	::MoleMole::Config::InteractionCommonData* EBOBBNKINJJ()
	{
		return ((::MoleMole::Config::InteractionCommonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO_EBOBBNKINJJ_OFFSET))(this);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO_DNKLELMMKMA_OFFSET))(this);
	}

	::MoleMole::Config::InteractionCommonData* ADEMBECPJIF()
	{
		return ((::MoleMole::Config::InteractionCommonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANANPDJDDCO_ADEMBECPJIF_OFFSET))(this);
	}

	::System::Boolean EJDHPFPGMNK(::System::Int32 NAOOJMBJMCH, ::MoleMole::Config::SkinPreviewDataOfAvatar*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Config::SkinPreviewDataOfAvatar*&, ::System::Boolean))((::PBYTE)hIl2Cpp + ANANPDJDDCO_EJDHPFPGMNK_OFFSET))(this, NAOOJMBJMCH, FNBDDGINFIM, FCLDMHKBIFC);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ANANPDJDDCO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
