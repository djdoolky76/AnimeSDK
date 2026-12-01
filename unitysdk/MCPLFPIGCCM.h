#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class PRDConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCPLFPIGCCM_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14F469F0)
#define MCPLFPIGCCM_MOJEJFIIBGJ_1_OFFSET UNITYSDK_OFFSET(0x14F47060)
#define MCPLFPIGCCM_MOJEJFIIBGJ_OFFSET UNITYSDK_OFFSET(0x14F46DD0)
#define MCPLFPIGCCM_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14F46F90)
#define MCPLFPIGCCM_OIDEJFIGHBI_OFFSET UNITYSDK_OFFSET(0x14F46ED0)
#define MCPLFPIGCCM_PKJGEPMFBAE_OFFSET UNITYSDK_OFFSET(0x14F46B20)
#define MCPLFPIGCCM_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14F46950)
#define MCPLFPIGCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x14F468C0)

inline static constexpr unsigned int MCPLFPIGCCM_TypeDefinitionIndex = 60200;

class MCPLFPIGCCM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPLFPIGCCM__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::PRDConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::PRDConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_CREATEOP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Double>* PKJGEPMFBAE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_PKJGEPMFBAE_OFFSET))(this);
	}

	::System::Double MOJEJFIIBGJ(::System::Double ALNOCOGKAHE)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_MOJEJFIIBGJ_OFFSET))(this, ALNOCOGKAHE);
	}

	::System::Double OIDEJFIGHBI(::System::Int32 PEHIPGFBGLE)
	{
		return ((::System::Double(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_OIDEJFIGHBI_OFFSET))(this, PEHIPGFBGLE);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Double MOJEJFIIBGJ_1(::System::Single ALNOCOGKAHE)
	{
		return ((::System::Double(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MCPLFPIGCCM_MOJEJFIIBGJ_1_OFFSET))(this, ALNOCOGKAHE);
	}
};
