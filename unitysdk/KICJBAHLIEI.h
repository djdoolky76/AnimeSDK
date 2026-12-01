#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class SummerEventShootingGamePlayConfig; }
namespace MoleMole { class SummerPlayerWeaponInfo; }

#define KICJBAHLIEI_CDAMANEDLAH_OFFSET UNITYSDK_OFFSET(0x1813ECA0)
#define KICJBAHLIEI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1813E9A0)
#define KICJBAHLIEI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1813EF20)
#define KICJBAHLIEI_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1813EBE0)
#define KICJBAHLIEI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1813E900)
#define KICJBAHLIEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1813E870)

inline static constexpr unsigned int KICJBAHLIEI_TypeDefinitionIndex = 84188;

class KICJBAHLIEI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJBAHLIEI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KICJBAHLIEI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::SummerEventShootingGamePlayConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::SummerEventShootingGamePlayConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJBAHLIEI_CREATEOP_OFFSET))(this);
	}

	::MoleMole::SummerEventShootingGamePlayConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::SummerEventShootingGamePlayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJBAHLIEI_OLCNOHFOOAE_OFFSET))(this);
	}

	::MoleMole::SummerPlayerWeaponInfo* CDAMANEDLAH(::System::Int32 LOGLKAEPNIM)
	{
		return ((::MoleMole::SummerPlayerWeaponInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KICJBAHLIEI_CDAMANEDLAH_OFFSET))(this, LOGLKAEPNIM);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KICJBAHLIEI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
