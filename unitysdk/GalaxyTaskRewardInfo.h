#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class RewardInfoBase;

#define GALAXYTASKREWARDINFO_GETCURREWAEDINFO_OFFSET UNITYSDK_OFFSET(0xD335150)
#define GALAXYTASKREWARDINFO_GETREWARDINFOBYGALAXYTYPE_OFFSET UNITYSDK_OFFSET(0xD335070)
#define GALAXYTASKREWARDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3352E0)
#define GALAXYTASKREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD335140)

inline static constexpr unsigned int GalaxyTaskRewardInfo_TypeDefinitionIndex = 18121;

class GalaxyTaskRewardInfo : public ::System::Object
{
public:
	::RewardInfoBase* norvanya; // 0x10
	::RewardInfoBase* def; // 0x18
	::RewardInfoBase* hexia; // 0x20
	::RewardInfoBase* taffeh; // 0x28
	::RewardInfoBase* pashah; // 0x30
	::System::Boolean isEnableMultiGalaxy; // 0x38
	::System::Boolean isShowTipsBubble; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALAXYTASKREWARDINFO__CTOR_OFFSET))(this);
	}

	::RewardInfoBase* GetRewardInfoByGalaxyType(::Proto::GalaxyType AD7706B9668D4B11)
	{
		return ((::RewardInfoBase*(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + GALAXYTASKREWARDINFO_GETREWARDINFOBYGALAXYTYPE_OFFSET))(this, AD7706B9668D4B11);
	}

	::RewardInfoBase* GetCurRewaedInfo()
	{
		return ((::RewardInfoBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GALAXYTASKREWARDINFO_GETCURREWAEDINFO_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GALAXYTASKREWARDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
