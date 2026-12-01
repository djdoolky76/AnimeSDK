#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class ALPPOCHBHMD;
namespace MoleMole::Config { class ConfigInteractEntry; }

#define ALPPOCHBHMD_OPELJDMHGDG_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1D129880)
#define ALPPOCHBHMD_OPELJDMHGDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1294F0)

inline static constexpr unsigned int ALPPOCHBHMD_OPELJDMHGDG_TypeDefinitionIndex = 53417;

class ALPPOCHBHMD_OPELJDMHGDG : public ::System::Object
{
public:
	::ALPPOCHBHMD* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_OPELJDMHGDG__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigInteractEntry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigInteractEntry*))((::PBYTE)hIl2Cpp + ALPPOCHBHMD_OPELJDMHGDG_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
