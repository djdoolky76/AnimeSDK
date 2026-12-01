#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHack; }
namespace System { class Action; }

#define OJONOHIFLDN_DHFGMJDMENG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17A1FDD0)
#define OJONOHIFLDN_DHFGMJDMENG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1FDC0)

inline static constexpr unsigned int OJONOHIFLDN_DHFGMJDMENG_TypeDefinitionIndex = 78561;

class OJONOHIFLDN_DHFGMJDMENG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJONOHIFLDN_DHFGMJDMENG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigHack* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHack*))((::PBYTE)hIl2Cpp + OJONOHIFLDN_DHFGMJDMENG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
