#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONKKFIOADDP_BNAIABGDKMG_OFFSET UNITYSDK_OFFSET(0x19282F90)
#define ONKKFIOADDP_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x19282D80)
#define ONKKFIOADDP_JHKJJIOJMLB_OFFSET UNITYSDK_OFFSET(0x19282E70)
#define ONKKFIOADDP_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x19282D10)
#define ONKKFIOADDP__CTOR_OFFSET UNITYSDK_OFFSET(0x19282C70)

inline static constexpr unsigned int ONKKFIOADDP_TypeDefinitionIndex = 55359;

class ONKKFIOADDP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>* OALDFOOIDCE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKKFIOADDP__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::Foundation::AssetPath GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ONKKFIOADDP_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCommonEntityAnimEvents*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigCommonEntityAnimEvents*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ONKKFIOADDP_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Boolean JHKJJIOJMLB(::System::String* EJEGKLOKJGA, ::MoleMole::Config::ConfigEntityAnimEvent*& HLCBJFGBCNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*&))((::PBYTE)hIl2Cpp + ONKKFIOADDP_JHKJJIOJMLB_OFFSET))(this, EJEGKLOKJGA, HLCBJFGBCNF);
	}

	::System::Void BNAIABGDKMG(::Foundation::AssetPath PNMFOKAHPHG, ::MoleMole::Config::ConfigCommonEntityAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::Config::ConfigCommonEntityAnimEvents*))((::PBYTE)hIl2Cpp + ONKKFIOADDP_BNAIABGDKMG_OFFSET))(this, PNMFOKAHPHG, HBJOMBHDEDL);
	}
};
