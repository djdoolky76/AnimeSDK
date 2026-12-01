#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define NLMHNJMHLHO_CREATEOP_OFFSET UNITYSDK_OFFSET(0x117D4EC0)
#define NLMHNJMHLHO_LCIMJIMJMIP_OFFSET UNITYSDK_OFFSET(0x117D5400)
#define NLMHNJMHLHO_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x117D5330)
#define NLMHNJMHLHO_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x117D4E20)
#define NLMHNJMHLHO__CTOR_OFFSET UNITYSDK_OFFSET(0x117D4D90)

inline static constexpr unsigned int NLMHNJMHLHO_TypeDefinitionIndex = 93828;

class NLMHNJMHLHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMHNJMHLHO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NLMHNJMHLHO_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboard*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboard*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMHNJMHLHO_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + NLMHNJMHLHO_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigHollowChessboard* LCIMJIMJMIP()
	{
		return ((::MoleMole::Config::ConfigHollowChessboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMHNJMHLHO_LCIMJIMJMIP_OFFSET))(this);
	}
};
