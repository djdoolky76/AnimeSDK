#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFish; }
namespace System { class Action; }

#define EGDBKCCFMBB_JLGEIHHHINI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17176F70)
#define EGDBKCCFMBB_JLGEIHHHINI__CTOR_OFFSET UNITYSDK_OFFSET(0x17176F60)

inline static constexpr unsigned int EGDBKCCFMBB_JLGEIHHHINI_TypeDefinitionIndex = 42588;

class EGDBKCCFMBB_JLGEIHHHINI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDBKCCFMBB_JLGEIHHHINI__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIFish* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIFish*))((::PBYTE)hIl2Cpp + EGDBKCCFMBB_JLGEIHHHINI_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
