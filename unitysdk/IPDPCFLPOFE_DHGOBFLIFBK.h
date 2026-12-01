#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class IPDPCFLPOFE;
namespace MoleMole::Config { class ConfigDynamicObjectRegistry; }

#define IPDPCFLPOFE_DHGOBFLIFBK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x165ACA80)
#define IPDPCFLPOFE_DHGOBFLIFBK__CTOR_OFFSET UNITYSDK_OFFSET(0x165ACA70)

inline static constexpr unsigned int IPDPCFLPOFE_DHGOBFLIFBK_TypeDefinitionIndex = 76614;

class IPDPCFLPOFE_DHGOBFLIFBK : public ::System::Object
{
public:
	::IPDPCFLPOFE* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_DHGOBFLIFBK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigDynamicObjectRegistry* MHGFLGOEBAG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDynamicObjectRegistry*))((::PBYTE)hIl2Cpp + IPDPCFLPOFE_DHGOBFLIFBK_PGJJEIECLED_OFFSET))(this, MHGFLGOEBAG);
	}
};
