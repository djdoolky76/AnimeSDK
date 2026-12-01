#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigMainCityObject;
namespace System { class Action; }

#define CMDHBIKLMMD_GNDDLMOMHKB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18386400)
#define CMDHBIKLMMD_GNDDLMOMHKB__CTOR_OFFSET UNITYSDK_OFFSET(0x183863F0)

inline static constexpr unsigned int CMDHBIKLMMD_GNDDLMOMHKB_TypeDefinitionIndex = 80335;

class CMDHBIKLMMD_GNDDLMOMHKB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_GNDDLMOMHKB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::ConfigMainCityObject* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigMainCityObject*))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_GNDDLMOMHKB_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
