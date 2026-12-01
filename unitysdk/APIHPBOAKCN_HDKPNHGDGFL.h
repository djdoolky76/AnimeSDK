#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APIHPBOAKCN;
namespace UnityEngine::Events { class UnityAction; }

#define APIHPBOAKCN_HDKPNHGDGFL_FNJIKIBKLDA_OFFSET UNITYSDK_OFFSET(0x14C5B7F0)
#define APIHPBOAKCN_HDKPNHGDGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5B7E0)

inline static constexpr unsigned int APIHPBOAKCN_HDKPNHGDGFL_TypeDefinitionIndex = 91045;

class APIHPBOAKCN_HDKPNHGDGFL : public ::System::Object
{
public:
	::APIHPBOAKCN* FNBOEMNMCMG; // 0x10
	::UnityEngine::Events::UnityAction* ACMOGFGLMLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIHPBOAKCN_HDKPNHGDGFL__CTOR_OFFSET))(this);
	}

	::System::Void FNJIKIBKLDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIHPBOAKCN_HDKPNHGDGFL_FNJIKIBKLDA_OFFSET))(this);
	}
};
