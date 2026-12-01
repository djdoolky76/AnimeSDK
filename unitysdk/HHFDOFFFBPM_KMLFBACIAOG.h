#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HHFDOFFFBPM_JMPFNKAGDKI;
namespace MoleMole::Config { class ConfigAraTrails; }

#define HHFDOFFFBPM_KMLFBACIAOG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0xCFF9C10)
#define HHFDOFFFBPM_KMLFBACIAOG__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF9C00)

inline static constexpr unsigned int HHFDOFFFBPM_KMLFBACIAOG_TypeDefinitionIndex = 66300;

class HHFDOFFFBPM_KMLFBACIAOG : public ::System::Object
{
public:
	::HHFDOFFFBPM_JMPFNKAGDKI* FKJKLFMLNDC; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_KMLFBACIAOG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAraTrails* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAraTrails*))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_KMLFBACIAOG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
