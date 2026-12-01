#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class DynamicBoneConfigMap;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }

#define FCBDKOFMHOB_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1985B3D0)
#define FCBDKOFMHOB_DCFDCBMHCPC_OFFSET UNITYSDK_OFFSET(0x1985B7D0)
#define FCBDKOFMHOB_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x1985B8D0)
#define FCBDKOFMHOB_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1985B700)
#define FCBDKOFMHOB_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1985B330)
#define FCBDKOFMHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1985B2A0)

inline static constexpr unsigned int FCBDKOFMHOB_TypeDefinitionIndex = 67987;

class FCBDKOFMHOB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FCBDKOFMHOB_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::DynamicBoneConfigMap*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::DynamicBoneConfigMap*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + FCBDKOFMHOB_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::DynamicBoneConfigMap* DCFDCBMHCPC()
	{
		return ((::DynamicBoneConfigMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB_DCFDCBMHCPC_OFFSET))(this);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBDKOFMHOB_DNKLELMMKMA_OFFSET))(this);
	}
};
