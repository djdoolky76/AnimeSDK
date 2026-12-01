#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraCutsceneGroups; }

#define PCPPPBNNJKO_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x17A5DFF0)
#define PCPPPBNNJKO_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x17A5E150)
#define PCPPPBNNJKO_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x17A5E240)
#define PCPPPBNNJKO__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5DFB0)

inline static constexpr unsigned int PCPPPBNNJKO_TypeDefinitionIndex = 75945;

class PCPPPBNNJKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPPBNNJKO__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPPPBNNJKO_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PCPPPBNNJKO_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraCutsceneGroups* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraCutsceneGroups*))((::PBYTE)hIl2Cpp + PCPPPBNNJKO_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
