#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAJMPCJJGKO;
namespace System { class Action; }

#define FAJMPCJJGKO_CEBHMGACPNJ_APIKILMLJHE_OFFSET UNITYSDK_OFFSET(0x19A6BA10)
#define FAJMPCJJGKO_CEBHMGACPNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A6BA00)

inline static constexpr unsigned int FAJMPCJJGKO_CEBHMGACPNJ_TypeDefinitionIndex = 90145;

class FAJMPCJJGKO_CEBHMGACPNJ : public ::System::Object
{
public:
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 OBDOPGEENFB; // 0x20
	::System::Int32 CNPPJGCHNJK; // 0x24
	::System::Int32 GPMIMBKFHBK; // 0x28
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_CEBHMGACPNJ__CTOR_OFFSET))(this);
	}

	::System::Void APIKILMLJHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_CEBHMGACPNJ_APIKILMLJHE_OFFSET))(this);
	}
};
