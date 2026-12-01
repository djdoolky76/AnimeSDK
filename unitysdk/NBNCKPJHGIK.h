#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigCameraCutscenes; }

#define NBNCKPJHGIK_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x16AD6B30)
#define NBNCKPJHGIK_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x16AD6C90)
#define NBNCKPJHGIK_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x16AD6D80)
#define NBNCKPJHGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD6AF0)

inline static constexpr unsigned int NBNCKPJHGIK_TypeDefinitionIndex = 92893;

class NBNCKPJHGIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNCKPJHGIK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNCKPJHGIK_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + NBNCKPJHGIK_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NFENAPANACJ(::Foundation::AssetPath GFHIGMFALEB, ::MoleMole::Config::ConfigCameraCutscenes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCameraCutscenes*))((::PBYTE)hIl2Cpp + NBNCKPJHGIK_NFENAPANACJ_OFFSET))(this, GFHIGMFALEB, HBJOMBHDEDL);
	}
};
