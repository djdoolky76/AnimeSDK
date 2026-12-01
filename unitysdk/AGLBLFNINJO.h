#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class ConfigTextureColor;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }

#define AGLBLFNINJO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x19935410)
#define AGLBLFNINJO_LLJLDNMKPGP_OFFSET UNITYSDK_OFFSET(0x19935540)
#define AGLBLFNINJO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x19935640)
#define AGLBLFNINJO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x19935370)
#define AGLBLFNINJO__CTOR_OFFSET UNITYSDK_OFFSET(0x199352E0)

inline static constexpr unsigned int AGLBLFNINJO_TypeDefinitionIndex = 51316;

class AGLBLFNINJO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLBLFNINJO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AGLBLFNINJO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::ConfigTextureColor*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::ConfigTextureColor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLBLFNINJO_CREATEOP_OFFSET))(this);
	}

	::ConfigTextureColor* LLJLDNMKPGP()
	{
		return ((::ConfigTextureColor*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLBLFNINJO_LLJLDNMKPGP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AGLBLFNINJO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
