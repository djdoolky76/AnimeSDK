#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigBuddyAvatarShowSettings; }

#define DPKAGGDLFKE_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1AE9C010)
#define DPKAGGDLFKE_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x1AE9BFA0)
#define DPKAGGDLFKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE9BF60)

inline static constexpr unsigned int DPKAGGDLFKE_TypeDefinitionIndex = 78391;

class DPKAGGDLFKE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKAGGDLFKE__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::Foundation::AssetPath GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DPKAGGDLFKE_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBuddyAvatarShowSettings*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigBuddyAvatarShowSettings*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + DPKAGGDLFKE_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
