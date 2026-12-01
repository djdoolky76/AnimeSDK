#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class AEAOAGICDAC_DLDNNKHEBAB;
class ConfigEntityJoystickOrder;
class ConfigEntityJoystickOrders;
class DFLGFJKMJCF;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEAOAGICDAC_BKECHBIFBNF_OFFSET UNITYSDK_OFFSET(0x164F80D0)
#define AEAOAGICDAC_CREATEOP_OFFSET UNITYSDK_OFFSET(0x164F7FB0)
#define AEAOAGICDAC_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x164F8530)
#define AEAOAGICDAC_OPLJMLHPCOI_OFFSET UNITYSDK_OFFSET(0x164F82B0)
#define AEAOAGICDAC_PJHNAFPIEJE_OFFSET UNITYSDK_OFFSET(0x164F8600)
#define AEAOAGICDAC_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x164F7F10)
#define AEAOAGICDAC__CTOR_OFFSET UNITYSDK_OFFSET(0x164F7E30)

inline static constexpr unsigned int AEAOAGICDAC_TypeDefinitionIndex = 64578;

class AEAOAGICDAC
{
public:
	::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>* JGHAAPJFKIP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEAOAGICDAC_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC_CREATEOP_OFFSET))(this);
	}

	::System::Int32 BKECHBIFBNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOAGICDAC_BKECHBIFBNF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>* OPLJMLHPCOI(::DFLGFJKMJCF* NGLDBGELLKB, ::System::Int32 MBPICJJIBBK)
	{
		return ((::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>*(*)(::PVOID, ::DFLGFJKMJCF*, ::System::Int32))((::PBYTE)hIl2Cpp + AEAOAGICDAC_OPLJMLHPCOI_OFFSET))(this, NGLDBGELLKB, MBPICJJIBBK);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEAOAGICDAC_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::AEAOAGICDAC_DLDNNKHEBAB* PJHNAFPIEJE(::ConfigEntityJoystickOrders* HBJOMBHDEDL)
	{
		return ((::AEAOAGICDAC_DLDNNKHEBAB*(*)(::ConfigEntityJoystickOrders*))((::PBYTE)hIl2Cpp + AEAOAGICDAC_PJHNAFPIEJE_OFFSET))(HBJOMBHDEDL);
	}
};
