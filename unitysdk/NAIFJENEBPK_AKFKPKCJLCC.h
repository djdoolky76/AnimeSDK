#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAIFJENEBPK;
namespace System { class Action; }

#define NAIFJENEBPK_AKFKPKCJLCC_NMAEEKKPPJG_OFFSET UNITYSDK_OFFSET(0x1B1DE0F0)
#define NAIFJENEBPK_AKFKPKCJLCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1DE0E0)

inline static constexpr unsigned int NAIFJENEBPK_AKFKPKCJLCC_TypeDefinitionIndex = 60675;

class NAIFJENEBPK_AKFKPKCJLCC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::NAIFJENEBPK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_AKFKPKCJLCC__CTOR_OFFSET))(this);
	}

	::System::Void NMAEEKKPPJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_AKFKPKCJLCC_NMAEEKKPPJG_OFFSET))(this);
	}
};
