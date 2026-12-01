#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::LevelPerform { class LevelPerformConfig; }

#define MIMLMEPOMJC_NENKFNJGDAF_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x16339270)
#define MIMLMEPOMJC_NENKFNJGDAF__CTOR_OFFSET UNITYSDK_OFFSET(0x16339260)

inline static constexpr unsigned int MIMLMEPOMJC_NENKFNJGDAF_TypeDefinitionIndex = 72187;

class MIMLMEPOMJC_NENKFNJGDAF : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_NENKFNJGDAF__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::LevelPerform::LevelPerformConfig*>* NDHKDAILFHP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::LevelPerform::LevelPerformConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLMEPOMJC_NENKFNJGDAF_NDHKDAILFHP_OFFSET))(this);
	}
};
