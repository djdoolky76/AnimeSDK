#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigEntitySkills; }

#define AMKJOLMDOHE_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x15193140)
#define AMKJOLMDOHE_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x151932A0)
#define AMKJOLMDOHE_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x15193390)
#define AMKJOLMDOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15193100)

inline static constexpr unsigned int AMKJOLMDOHE_TypeDefinitionIndex = 89790;

class AMKJOLMDOHE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKJOLMDOHE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKJOLMDOHE_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AMKJOLMDOHE_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigEntitySkills* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigEntitySkills*))((::PBYTE)hIl2Cpp + AMKJOLMDOHE_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
