#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSubSystemSettingBase; }

#define LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14DC1120)
#define LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC1110)

inline static constexpr unsigned int LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO_TypeDefinitionIndex = 83640;

class LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigSubSystemSettingBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSubSystemSettingBase*))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BCBFEINHIIB_NAIEACMPMMO_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
