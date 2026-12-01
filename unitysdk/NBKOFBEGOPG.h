#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigLockTargets; }

#define NBKOFBEGOPG_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x137B7F80)
#define NBKOFBEGOPG_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x137B80E0)
#define NBKOFBEGOPG_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x137B81D0)
#define NBKOFBEGOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x137B7F40)

inline static constexpr unsigned int NBKOFBEGOPG_TypeDefinitionIndex = 69787;

class NBKOFBEGOPG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKOFBEGOPG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKOFBEGOPG_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NBKOFBEGOPG_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigLockTargets* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigLockTargets*))((::PBYTE)hIl2Cpp + NBKOFBEGOPG_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
