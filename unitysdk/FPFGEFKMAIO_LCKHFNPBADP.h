#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelShootGameConfig; }
namespace System { class Action; }

#define FPFGEFKMAIO_LCKHFNPBADP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x12D71ED0)
#define FPFGEFKMAIO_LCKHFNPBADP__CTOR_OFFSET UNITYSDK_OFFSET(0x12D71EC0)

inline static constexpr unsigned int FPFGEFKMAIO_LCKHFNPBADP_TypeDefinitionIndex = 86360;

class FPFGEFKMAIO_LCKHFNPBADP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFGEFKMAIO_LCKHFNPBADP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::LevelShootGameConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelShootGameConfig*))((::PBYTE)hIl2Cpp + FPFGEFKMAIO_LCKHFNPBADP_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
