#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAIMDEDKGML.h"

namespace MoleMole::Project::Config { class LevelData; }

#define KPINBONEADL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1595D3D0)
#define KPINBONEADL__CTOR_OFFSET UNITYSDK_OFFSET(0x1595D3C0)

inline static constexpr unsigned int KPINBONEADL_TypeDefinitionIndex = 74241;

class KPINBONEADL : public ::HAIMDEDKGML
{
public:
	::MoleMole::Project::Config::LevelData* AFPEGJNOBDA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPINBONEADL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Project::Config::LevelData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Project::Config::LevelData*))((::PBYTE)hIl2Cpp + KPINBONEADL_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}
};
