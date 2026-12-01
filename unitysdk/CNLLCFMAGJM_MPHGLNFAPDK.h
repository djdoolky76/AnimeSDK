#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CNLLCFMAGJM;
namespace MoleMole::Config { class ConfigLogicMovementRegistry; }

#define CNLLCFMAGJM_MPHGLNFAPDK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15E995B0)
#define CNLLCFMAGJM_MPHGLNFAPDK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E995A0)

inline static constexpr unsigned int CNLLCFMAGJM_MPHGLNFAPDK_TypeDefinitionIndex = 65439;

class CNLLCFMAGJM_MPHGLNFAPDK : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::CNLLCFMAGJM* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_MPHGLNFAPDK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigLogicMovementRegistry* MHGFLGOEBAG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLogicMovementRegistry*))((::PBYTE)hIl2Cpp + CNLLCFMAGJM_MPHGLNFAPDK_PGJJEIECLED_OFFSET))(this, MHGFLGOEBAG);
	}
};
