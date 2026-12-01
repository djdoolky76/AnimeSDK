#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAIHDHBGIOH;
namespace MoleMole::Config { class ConfigCameraShakes; }

#define CAIHDHBGIOH_EKKODKEJKGE_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1150A940)
#define CAIHDHBGIOH_EKKODKEJKGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1150A930)

inline static constexpr unsigned int CAIHDHBGIOH_EKKODKEJKGE_TypeDefinitionIndex = 72456;

class CAIHDHBGIOH_EKKODKEJKGE : public ::System::Object
{
public:
	::CAIHDHBGIOH* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIHDHBGIOH_EKKODKEJKGE__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraShakes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraShakes*))((::PBYTE)hIl2Cpp + CAIHDHBGIOH_EKKODKEJKGE_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
