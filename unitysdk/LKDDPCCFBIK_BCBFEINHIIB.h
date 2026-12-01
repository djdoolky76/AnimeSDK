#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigInputSetting; }
namespace MoleMole::Config { class ConfigSubSystemSettingBase; }

#define LKDDPCCFBIK_BCBFEINHIIB_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x13601410)
#define LKDDPCCFBIK_BCBFEINHIIB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x13601040)
#define LKDDPCCFBIK_BCBFEINHIIB_PECFINNKDKD_OFFSET UNITYSDK_OFFSET(0x136014F0)
#define LKDDPCCFBIK_BCBFEINHIIB_PHAJGKALEFO_OFFSET UNITYSDK_OFFSET(0x13601580)
#define LKDDPCCFBIK_BCBFEINHIIB_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x136010C0)
#define LKDDPCCFBIK_BCBFEINHIIB__CTOR_OFFSET UNITYSDK_OFFSET(0x13601000)

inline static constexpr unsigned int LKDDPCCFBIK_BCBFEINHIIB_TypeDefinitionIndex = 83639;

class LKDDPCCFBIK_BCBFEINHIIB
{
public:
	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSubSystemSettingBase*>* APNGGHPABCO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB__CTOR_OFFSET))(this);
	}

	::System::Void OnDispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_ONDISPOSE_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::MoleMole::ESystemSettingType GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSubSystemSettingBase*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSubSystemSettingBase*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void PECFINNKDKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_PECFINNKDKD_OFFSET))(this);
	}

	::MoleMole::Config::ConfigInputSetting* PHAJGKALEFO()
	{
		return ((::MoleMole::Config::ConfigInputSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_PHAJGKALEFO_OFFSET))(this);
	}
};
