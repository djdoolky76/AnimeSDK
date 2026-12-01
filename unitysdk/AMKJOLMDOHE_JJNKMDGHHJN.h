#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class AMKJOLMDOHE;
namespace MoleMole::Config { class ConfigEntitySkills; }

#define AMKJOLMDOHE_JJNKMDGHHJN_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x13A90F20)
#define AMKJOLMDOHE_JJNKMDGHHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A90F10)

inline static constexpr unsigned int AMKJOLMDOHE_JJNKMDGHHJN_TypeDefinitionIndex = 89791;

class AMKJOLMDOHE_JJNKMDGHHJN : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::AMKJOLMDOHE* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKJOLMDOHE_JJNKMDGHHJN__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigEntitySkills* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySkills*))((::PBYTE)hIl2Cpp + AMKJOLMDOHE_JJNKMDGHHJN_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
