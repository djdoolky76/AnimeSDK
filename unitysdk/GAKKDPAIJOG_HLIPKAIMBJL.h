#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicAccessories; }
namespace System { class Action; }

#define GAKKDPAIJOG_HLIPKAIMBJL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16061D40)
#define GAKKDPAIJOG_HLIPKAIMBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16061D30)

inline static constexpr unsigned int GAKKDPAIJOG_HLIPKAIMBJL_TypeDefinitionIndex = 41419;

class GAKKDPAIJOG_HLIPKAIMBJL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_HLIPKAIMBJL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigDynamicAccessories* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDynamicAccessories*))((::PBYTE)hIl2Cpp + GAKKDPAIJOG_HLIPKAIMBJL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
