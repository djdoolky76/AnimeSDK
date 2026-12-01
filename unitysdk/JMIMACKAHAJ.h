#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigScaleCameraZ; }
namespace MoleMole::Config { class ConfigScaleCameraZPattern; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMIMACKAHAJ_CREATEOP_OFFSET UNITYSDK_OFFSET(0x15B32820)
#define JMIMACKAHAJ_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x15B32A90)
#define JMIMACKAHAJ_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x15B32C80)
#define JMIMACKAHAJ_JIKFCKACMEO_OFFSET UNITYSDK_OFFSET(0x15B330D0)
#define JMIMACKAHAJ_LECJNFDPDGN_OFFSET UNITYSDK_OFFSET(0x15B32F10)
#define JMIMACKAHAJ_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15B330E0)
#define JMIMACKAHAJ_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15B32780)
#define JMIMACKAHAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B32690)

inline static constexpr unsigned int JMIMACKAHAJ_TypeDefinitionIndex = 90550;

class JMIMACKAHAJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigScaleCameraZPattern*>* DOJKHGJHKBJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIMACKAHAJ__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigScaleCameraZ*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigScaleCameraZ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_CREATEOP_OFFSET))(this);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_DNKLELMMKMA_OFFSET))(this);
	}

	::System::Void GDLLGIDKGHM(::MoleMole::Config::ConfigScaleCameraZ* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigScaleCameraZ*))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_GDLLGIDKGHM_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean LECJNFDPDGN(::System::Int32 CHGKHNICBMB, ::MoleMole::Config::ConfigScaleCameraZPattern*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Config::ConfigScaleCameraZPattern*&, ::System::Boolean))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_LECJNFDPDGN_OFFSET))(this, CHGKHNICBMB, FNBDDGINFIM, FCLDMHKBIFC);
	}

	::System::Void JIKFCKACMEO(::MoleMole::Config::ConfigScaleCameraZ* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigScaleCameraZ*))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_JIKFCKACMEO_OFFSET))(this, HBJOMBHDEDL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JMIMACKAHAJ_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
