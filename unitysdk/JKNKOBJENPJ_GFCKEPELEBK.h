#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JKNKOBJENPJ;
namespace MoleMole::Config { class ConfigTriggerCaches; }

#define JKNKOBJENPJ_GFCKEPELEBK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0xFED4A60)
#define JKNKOBJENPJ_GFCKEPELEBK__CTOR_OFFSET UNITYSDK_OFFSET(0xFED4A50)

inline static constexpr unsigned int JKNKOBJENPJ_GFCKEPELEBK_TypeDefinitionIndex = 80590;

class JKNKOBJENPJ_GFCKEPELEBK : public ::System::Object
{
public:
	::JKNKOBJENPJ* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_GFCKEPELEBK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigTriggerCaches* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerCaches*))((::PBYTE)hIl2Cpp + JKNKOBJENPJ_GFCKEPELEBK_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
