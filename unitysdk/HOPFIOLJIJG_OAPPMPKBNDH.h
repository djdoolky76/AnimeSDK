#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPFIOLJIJG;
namespace System { class Action; }

#define HOPFIOLJIJG_OAPPMPKBNDH_IHPGMIKCMAL_OFFSET UNITYSDK_OFFSET(0x178E4BE0)
#define HOPFIOLJIJG_OAPPMPKBNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x178E4BD0)

inline static constexpr unsigned int HOPFIOLJIJG_OAPPMPKBNDH_TypeDefinitionIndex = 79146;

class HOPFIOLJIJG_OAPPMPKBNDH : public ::System::Object
{
public:
	::System::Action* NKNMOOEOGIA; // 0x10
	::HOPFIOLJIJG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPFIOLJIJG_OAPPMPKBNDH__CTOR_OFFSET))(this);
	}

	::System::Void IHPGMIKCMAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPFIOLJIJG_OAPPMPKBNDH_IHPGMIKCMAL_OFFSET))(this);
	}
};
