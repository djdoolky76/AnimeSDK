#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMHEEFNPPEM;
namespace MoleMole::Config { class SceneConfigRuntimeData; }

#define IIEDHJHKAHH_KOJLLOGOBCC_1_OFFSET UNITYSDK_OFFSET(0x166D1580)
#define IIEDHJHKAHH_KOJLLOGOBCC_OFFSET UNITYSDK_OFFSET(0x166D1520)

inline static constexpr unsigned int IIEDHJHKAHH_TypeDefinitionIndex = 79678;

class IIEDHJHKAHH : public ::System::Object
{
public:
	static ::System::Boolean KOJLLOGOBCC(::MoleMole::Config::SceneConfigRuntimeData* GNPEADLBJEE)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::SceneConfigRuntimeData*))((::PBYTE)hIl2Cpp + IIEDHJHKAHH_KOJLLOGOBCC_OFFSET))(GNPEADLBJEE);
	}

	static ::System::Boolean KOJLLOGOBCC_1(::KMHEEFNPPEM* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::KMHEEFNPPEM*))((::PBYTE)hIl2Cpp + IIEDHJHKAHH_KOJLLOGOBCC_1_OFFSET))(PHHDCIKMJBO);
	}
};
