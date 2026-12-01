#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

class AFJGAGOAGOF;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class EffectPatternInfoConfig; }

#define NIOGOIJLGOP_ACMBOJPEDLK_OFFSET UNITYSDK_OFFSET(0x11EF0A90)
#define NIOGOIJLGOP_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x11EF09E0)
#define NIOGOIJLGOP_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x11EF0970)
#define NIOGOIJLGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF0930)

inline static constexpr unsigned int NIOGOIJLGOP_TypeDefinitionIndex = 52198;

class NIOGOIJLGOP
{
public:
	::AFJGAGOAGOF* EEBGKEBJIOD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOGOIJLGOP__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::Foundation::AssetPath GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NIOGOIJLGOP_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::EffectPatternInfoConfig*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::EffectPatternInfoConfig*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NIOGOIJLGOP_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void ACMBOJPEDLK(::MoleMole::Config::EffectPatternInfoConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoConfig*))((::PBYTE)hIl2Cpp + NIOGOIJLGOP_ACMBOJPEDLK_OFFSET))(this, HBJOMBHDEDL);
	}
};
