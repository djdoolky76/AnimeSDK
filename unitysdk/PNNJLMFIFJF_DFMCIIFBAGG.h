#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIScriptableAnimationV2; }

#define PNNJLMFIFJF_DFMCIIFBAGG_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1804DF10)
#define PNNJLMFIFJF_DFMCIIFBAGG_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x1804DEA0)
#define PNNJLMFIFJF_DFMCIIFBAGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1804DE60)

inline static constexpr unsigned int PNNJLMFIFJF_DFMCIIFBAGG_TypeDefinitionIndex = 88191;

class PNNJLMFIFJF_DFMCIIFBAGG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_DFMCIIFBAGG__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::Foundation::AssetPath GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_DFMCIIFBAGG_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimationV2*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIScriptableAnimationV2*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PNNJLMFIFJF_DFMCIIFBAGG_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
