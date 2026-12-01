#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DCNMEGOFIED;
namespace MoleMole::Config { class ConfigEntityTimeSlows; }

#define DCNMEGOFIED_CFIBKFJPMOH_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x18F97A40)
#define DCNMEGOFIED_CFIBKFJPMOH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F97A30)

inline static constexpr unsigned int DCNMEGOFIED_CFIBKFJPMOH_TypeDefinitionIndex = 64587;

class DCNMEGOFIED_CFIBKFJPMOH : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::DCNMEGOFIED* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNMEGOFIED_CFIBKFJPMOH__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigEntityTimeSlows* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityTimeSlows*))((::PBYTE)hIl2Cpp + DCNMEGOFIED_CFIBKFJPMOH_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
