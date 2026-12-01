#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Project::Config { class LevelData; }

#define BMHFEDMKAMD_CNGKICECJKD_GEJOKGLDDGM_OFFSET UNITYSDK_OFFSET(0x14220630)
#define BMHFEDMKAMD_CNGKICECJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14220620)

inline static constexpr unsigned int BMHFEDMKAMD_CNGKICECJKD_TypeDefinitionIndex = 56422;

class BMHFEDMKAMD_CNGKICECJKD : public ::System::Object
{
public:
	::System::Int32 LLOOFEFAFLC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFEDMKAMD_CNGKICECJKD__CTOR_OFFSET))(this);
	}

	::System::Boolean GEJOKGLDDGM(::MoleMole::Project::Config::LevelData* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Project::Config::LevelData*))((::PBYTE)hIl2Cpp + BMHFEDMKAMD_CNGKICECJKD_GEJOKGLDDGM_OFFSET))(this, KMNMBHBFMAD);
	}
};
