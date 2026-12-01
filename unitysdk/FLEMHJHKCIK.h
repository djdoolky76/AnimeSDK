#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUILight; }

#define FLEMHJHKCIK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13875170)
#define FLEMHJHKCIK_JEHBMJLJLDC_OFFSET UNITYSDK_OFFSET(0x138752A0)
#define FLEMHJHKCIK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x138753A0)
#define FLEMHJHKCIK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x138750D0)
#define FLEMHJHKCIK__CTOR_OFFSET UNITYSDK_OFFSET(0x13875040)

inline static constexpr unsigned int FLEMHJHKCIK_TypeDefinitionIndex = 81796;

class FLEMHJHKCIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMHJHKCIK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FLEMHJHKCIK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUILight*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUILight*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMHJHKCIK_CREATEOP_OFFSET))(this);
	}

	::MoleMole::ConfigUILight* JEHBMJLJLDC()
	{
		return ((::MoleMole::ConfigUILight*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMHJHKCIK_JEHBMJLJLDC_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FLEMHJHKCIK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
