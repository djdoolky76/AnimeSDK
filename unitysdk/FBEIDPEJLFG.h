#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/CDEKGHBHHFE.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MCBNCOBPPCI.h"
#include "unitysdk/MoleMole/Config/LanguageTextStyleConfig.h"

class EPABKPBIACA;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUITextStyle; }
namespace System { class String; }

#define FBEIDPEJLFG_COJHBBPMOCB_OFFSET UNITYSDK_OFFSET(0x1714D510)
#define FBEIDPEJLFG_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1714D460)
#define FBEIDPEJLFG_GDBJDIOMNPM_OFFSET UNITYSDK_OFFSET(0x1714D710)
#define FBEIDPEJLFG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1714D9E0)
#define FBEIDPEJLFG_KLIAPGLFGPI_1_OFFSET UNITYSDK_OFFSET(0x1714DD80)
#define FBEIDPEJLFG_KLIAPGLFGPI_OFFSET UNITYSDK_OFFSET(0x1714DD00)
#define FBEIDPEJLFG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1714DAE0)
#define FBEIDPEJLFG_PLEFEMJJBBK_OFFSET UNITYSDK_OFFSET(0x1714DBB0)
#define FBEIDPEJLFG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1714D3C0)
#define FBEIDPEJLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1714D330)

inline static constexpr unsigned int FBEIDPEJLFG_TypeDefinitionIndex = 85540;

class FBEIDPEJLFG
{
public:
	::EPABKPBIACA* ONHBNNGEGHN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEIDPEJLFG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUITextStyle*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUITextStyle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_CREATEOP_OFFSET))(this);
	}

	::System::Void COJHBBPMOCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_COJHBBPMOCB_OFFSET))(this);
	}

	::System::Void GDBJDIOMNPM(::MoleMole::Config::ConfigUITextStyle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUITextStyle*))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_GDBJDIOMNPM_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::Config::ConfigUITextStyle* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUITextStyle*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean PLEFEMJJBBK(::System::String* MOLLIFHJMFN, ::MoleMole::Config::LanguageTextStyleConfig& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::LanguageTextStyleConfig&))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_PLEFEMJJBBK_OFFSET))(this, MOLLIFHJMFN, FEJGHKDKIIL);
	}

	::System::Boolean KLIAPGLFGPI(::System::String* MOLLIFHJMFN, ::MoleMole::LanguageType FFDEJLFAPAH, ::CDEKGHBHHFE& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::LanguageType, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_KLIAPGLFGPI_OFFSET))(this, MOLLIFHJMFN, FFDEJLFAPAH, FEJGHKDKIIL);
	}

	::System::Boolean KLIAPGLFGPI_1(::MCBNCOBPPCI& JFOCNGJBBPF, ::CDEKGHBHHFE& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MCBNCOBPPCI&, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + FBEIDPEJLFG_KLIAPGLFGPI_1_OFFSET))(this, JFOCNGJBBPF, FEJGHKDKIIL);
	}
};
