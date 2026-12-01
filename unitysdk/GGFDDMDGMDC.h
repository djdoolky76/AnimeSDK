#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ItemDropEffectScriptConfig; }
namespace MoleMole::Config { class ItemDropEffectSetting; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GGFDDMDGMDC_BAMAHHODPHE_OFFSET UNITYSDK_OFFSET(0x138BCF70)
#define GGFDDMDGMDC_CMEAJPKEEHL_OFFSET UNITYSDK_OFFSET(0x138BD090)
#define GGFDDMDGMDC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x138BCC40)
#define GGFDDMDGMDC_LDMEOPLFOAK_OFFSET UNITYSDK_OFFSET(0x138BCD70)
#define GGFDDMDGMDC_MDPFABFBHPC_OFFSET UNITYSDK_OFFSET(0x138BD290)
#define GGFDDMDGMDC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x138BD490)
#define GGFDDMDGMDC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x138BCBA0)
#define GGFDDMDGMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x138BCB10)

inline static constexpr unsigned int GGFDDMDGMDC_TypeDefinitionIndex = 47451;

class GGFDDMDGMDC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ItemDropEffectScriptConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ItemDropEffectScriptConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_CREATEOP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LDMEOPLFOAK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_LDMEOPLFOAK_OFFSET))(this);
	}

	::MoleMole::Config::ItemDropEffectSetting* BAMAHHODPHE(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::Config::ItemDropEffectSetting*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_BAMAHHODPHE_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>* MDPFABFBHPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ItemDropEffectSetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_MDPFABFBHPC_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ItemDropEffectSetting* CMEAJPKEEHL()
	{
		return ((::MoleMole::Config::ItemDropEffectSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC_CMEAJPKEEHL_OFFSET))(this);
	}
};
