#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSkinMdb; }
namespace System { class Action; }

#define BLJOHAIMIBD_FPOPFJIALAD_PFCMNPMBBJL_OFFSET UNITYSDK_OFFSET(0x177B31F0)
#define BLJOHAIMIBD_FPOPFJIALAD__CTOR_OFFSET UNITYSDK_OFFSET(0x177B31E0)

inline static constexpr unsigned int BLJOHAIMIBD_FPOPFJIALAD_TypeDefinitionIndex = 49498;

class BLJOHAIMIBD_FPOPFJIALAD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_FPOPFJIALAD__CTOR_OFFSET))(this);
	}

	::System::Void PFCMNPMBBJL(::MoleMole::Config::ConfigSkinMdb* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSkinMdb*))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_FPOPFJIALAD_PFCMNPMBBJL_OFFSET))(this, HBJOMBHDEDL);
	}
};
