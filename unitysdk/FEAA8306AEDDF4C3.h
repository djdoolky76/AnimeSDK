#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneEcologyCapacityCompData; }
namespace Proto { class WorldPlayerBriefInfo; }

#define FEAA8306AEDDF4C3_BA9CF26733FAC138_OFFSET UNITYSDK_OFFSET(0xC59C5E0)
#define FEAA8306AEDDF4C3_BD373DBCB0EC45DB_OFFSET UNITYSDK_OFFSET(0xC59C710)
#define FEAA8306AEDDF4C3_F3E63FB5AED03588_OFFSET UNITYSDK_OFFSET(0xC59C550)
#define FEAA8306AEDDF4C3_FADC241B141ACE15_OFFSET UNITYSDK_OFFSET(0xC59C420)
#define FEAA8306AEDDF4C3_FFA4B48BB96744AD_OFFSET UNITYSDK_OFFSET(0xC59C850)

inline static constexpr unsigned int FEAA8306AEDDF4C3_TypeDefinitionIndex = 13279;

class FEAA8306AEDDF4C3 : public ::System::Object
{
public:
	static ::System::Int32 FADC241B141ACE15()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FEAA8306AEDDF4C3_FADC241B141ACE15_OFFSET))();
	}

	static ::Proto::SceneEcologyCapacityCompData* F3E63FB5AED03588()
	{
		return ((::Proto::SceneEcologyCapacityCompData*(*)())((::PBYTE)hIl2Cpp + FEAA8306AEDDF4C3_F3E63FB5AED03588_OFFSET))();
	}

	static ::Proto::WorldPlayerBriefInfo* BA9CF26733FAC138()
	{
		return ((::Proto::WorldPlayerBriefInfo*(*)())((::PBYTE)hIl2Cpp + FEAA8306AEDDF4C3_BA9CF26733FAC138_OFFSET))();
	}

	static ::System::Boolean BD373DBCB0EC45DB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FEAA8306AEDDF4C3_BD373DBCB0EC45DB_OFFSET))();
	}

	static ::System::Int32 FFA4B48BB96744AD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FEAA8306AEDDF4C3_FFA4B48BB96744AD_OFFSET))();
	}
};
