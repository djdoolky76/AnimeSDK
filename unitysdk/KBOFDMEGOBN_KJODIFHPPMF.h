#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBOFDMEGOBN;
namespace System { class Action; }

#define KBOFDMEGOBN_KJODIFHPPMF_JLBMFPMADJC_OFFSET UNITYSDK_OFFSET(0x18124630)
#define KBOFDMEGOBN_KJODIFHPPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x18124620)

inline static constexpr unsigned int KBOFDMEGOBN_KJODIFHPPMF_TypeDefinitionIndex = 95077;

class KBOFDMEGOBN_KJODIFHPPMF : public ::System::Object
{
public:
	::KBOFDMEGOBN* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_KJODIFHPPMF__CTOR_OFFSET))(this);
	}

	::System::Void JLBMFPMADJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_KJODIFHPPMF_JLBMFPMADJC_OFFSET))(this);
	}
};
