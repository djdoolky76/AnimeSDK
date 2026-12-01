#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertyExclusivity; }
namespace System { class Action; }

#define PGLGCCJBPIL_PLNNNJDMEIA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18E5CF70)
#define PGLGCCJBPIL_PLNNNJDMEIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5CF60)

inline static constexpr unsigned int PGLGCCJBPIL_PLNNNJDMEIA_TypeDefinitionIndex = 66452;

class PGLGCCJBPIL_PLNNNJDMEIA : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_PLNNNJDMEIA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMaterialPropertyExclusivity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyExclusivity*))((::PBYTE)hIl2Cpp + PGLGCCJBPIL_PLNNNJDMEIA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
