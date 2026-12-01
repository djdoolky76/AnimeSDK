#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFlowerShopActivityScriptableObject; }
namespace System { class Action; }

#define CNONGOLLMHJ_EPJCDGCLHOB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1324CBE0)
#define CNONGOLLMHJ_EPJCDGCLHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1324CBD0)

inline static constexpr unsigned int CNONGOLLMHJ_EPJCDGCLHOB_TypeDefinitionIndex = 66317;

class CNONGOLLMHJ_EPJCDGCLHOB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNONGOLLMHJ_EPJCDGCLHOB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigFlowerShopActivityScriptableObject* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFlowerShopActivityScriptableObject*))((::PBYTE)hIl2Cpp + CNONGOLLMHJ_EPJCDGCLHOB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
