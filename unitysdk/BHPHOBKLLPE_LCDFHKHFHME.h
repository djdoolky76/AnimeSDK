#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PILKDJCIGDL;
namespace System { template <typename T> class Action_1; }

#define BHPHOBKLLPE_LCDFHKHFHME_LIIHMJPGBHK_OFFSET UNITYSDK_OFFSET(0x114E6AA0)
#define BHPHOBKLLPE_LCDFHKHFHME__CTOR_OFFSET UNITYSDK_OFFSET(0x114E6A90)

inline static constexpr unsigned int BHPHOBKLLPE_LCDFHKHFHME_TypeDefinitionIndex = 57222;

class BHPHOBKLLPE_LCDFHKHFHME : public ::System::Object
{
public:
	::PILKDJCIGDL* HKHNMKPHLIK; // 0x10
	::System::Action_1<::PILKDJCIGDL*>* AELILLLADJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_LCDFHKHFHME__CTOR_OFFSET))(this);
	}

	::System::Void LIIHMJPGBHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_LCDFHKHFHME_LIIHMJPGBHK_OFFSET))(this);
	}
};
