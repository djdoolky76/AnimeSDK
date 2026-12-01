#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIAvatarShowSettings; }

#define MKJBMADLNIN_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x159C8840)
#define MKJBMADLNIN_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x159C87D0)
#define MKJBMADLNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x159C8790)

inline static constexpr unsigned int MKJBMADLNIN_TypeDefinitionIndex = 44907;

class MKJBMADLNIN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJBMADLNIN__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::Foundation::AssetPath GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MKJBMADLNIN_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShowSettings*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAvatarShowSettings*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MKJBMADLNIN_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
