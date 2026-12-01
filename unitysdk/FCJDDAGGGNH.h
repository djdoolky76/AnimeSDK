#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigCameraTelescope; }
namespace MoleMole { class ConfigUIStoreCamera; }
namespace MoleMole { class UIStorePageConfig; }
namespace MoleMole { class UIVirtualCameraConfigs; }
namespace System { class String; }

#define FCJDDAGGGNH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1571D9A0)
#define FCJDDAGGGNH_IMFOPJILILF_OFFSET UNITYSDK_OFFSET(0x1571DAD0)
#define FCJDDAGGGNH_IOEENKBEOKE_OFFSET UNITYSDK_OFFSET(0x1571DD90)
#define FCJDDAGGGNH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1571E410)
#define FCJDDAGGGNH_NNHNPDDDHDB_OFFSET UNITYSDK_OFFSET(0x1571E310)
#define FCJDDAGGGNH_NONIMLEFLHL_OFFSET UNITYSDK_OFFSET(0x1571E050)
#define FCJDDAGGGNH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1571D900)
#define FCJDDAGGGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1571D870)

inline static constexpr unsigned int FCJDDAGGGNH_TypeDefinitionIndex = 40196;

class FCJDDAGGGNH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJDDAGGGNH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIStoreCamera*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIStoreCamera*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_CREATEOP_OFFSET))(this);
	}

	::MoleMole::UIVirtualCameraConfigs* IMFOPJILILF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::UIVirtualCameraConfigs*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_IMFOPJILILF_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::ConfigCameraTelescope* IOEENKBEOKE(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigCameraTelescope*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_IOEENKBEOKE_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::UIStorePageConfig* NONIMLEFLHL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::UIStorePageConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_NONIMLEFLHL_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::ConfigUIStoreCamera* NNHNPDDDHDB()
	{
		return ((::MoleMole::ConfigUIStoreCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_NNHNPDDDHDB_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FCJDDAGGGNH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
