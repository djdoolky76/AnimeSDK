#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigOnGoingTypeDurationData; }

#define JBMKHNCOEIP_CJFIDGPGJKC_OFFSET UNITYSDK_OFFSET(0x1A171C90)
#define JBMKHNCOEIP_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1A171770)
#define JBMKHNCOEIP_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A171EA0)
#define JBMKHNCOEIP_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A1716D0)
#define JBMKHNCOEIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A171640)

inline static constexpr unsigned int JBMKHNCOEIP_TypeDefinitionIndex = 69656;

class JBMKHNCOEIP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMKHNCOEIP__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JBMKHNCOEIP_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigOnGoingTypeDurationData*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigOnGoingTypeDurationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBMKHNCOEIP_CREATEOP_OFFSET))(this);
	}

	::System::Void CJFIDGPGJKC(::System::Int32& MAEFJOCELFB, ::System::Int32& FDBJKCMOICO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + JBMKHNCOEIP_CJFIDGPGJKC_OFFSET))(this, MAEFJOCELFB, FDBJKCMOICO);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JBMKHNCOEIP_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
