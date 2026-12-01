#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class MonsterSpecialIdleConfig; }
namespace MoleMole { class MonsterSpecialIdleEntry; }

#define HGJJEOOIANO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x14624420)
#define HGJJEOOIANO_DBMEHGPADNB_OFFSET UNITYSDK_OFFSET(0x14624730)
#define HGJJEOOIANO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x14624660)
#define HGJJEOOIANO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x14624380)
#define HGJJEOOIANO__CTOR_OFFSET UNITYSDK_OFFSET(0x146242F0)

inline static constexpr unsigned int HGJJEOOIANO_TypeDefinitionIndex = 70807;

class HGJJEOOIANO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJJEOOIANO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HGJJEOOIANO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MonsterSpecialIdleConfig*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::MonsterSpecialIdleConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJJEOOIANO_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + HGJJEOOIANO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean DBMEHGPADNB(::System::Int32 DICAEFHJCJB, ::System::Int32 DPFBONOOPFG, ::MoleMole::MonsterSpecialIdleEntry*& HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::MoleMole::MonsterSpecialIdleEntry*&))((::PBYTE)hIl2Cpp + HGJJEOOIANO_DBMEHGPADNB_OFFSET))(this, DICAEFHJCJB, DPFBONOOPFG, HFEKEOAHPJP);
	}
};
