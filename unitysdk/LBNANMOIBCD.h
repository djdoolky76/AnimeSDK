#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigAbilityTarget; }
namespace System { class String; }

#define LBNANMOIBCD_ALAGJHGDONA_OFFSET UNITYSDK_OFFSET(0x1A710930)
#define LBNANMOIBCD_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1A7106B0)
#define LBNANMOIBCD_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1A710840)
#define LBNANMOIBCD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x1A7109F0)
#define LBNANMOIBCD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1A710610)
#define LBNANMOIBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7105D0)

inline static constexpr unsigned int LBNANMOIBCD_TypeDefinitionIndex = 95532;

class LBNANMOIBCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNANMOIBCD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LBNANMOIBCD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNANMOIBCD_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LBNANMOIBCD_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::MoleMole::Config::ConfigAbilityTarget* ALAGJHGDONA(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigAbilityTarget*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LBNANMOIBCD_ALAGJHGDONA_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LBNANMOIBCD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
