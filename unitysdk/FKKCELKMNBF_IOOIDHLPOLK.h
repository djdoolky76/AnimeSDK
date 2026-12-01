#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FKKCELKMNBF;
namespace System { class Action; }
namespace UnityEngine { class Animation; }

#define FKKCELKMNBF_IOOIDHLPOLK_CFHHGGFOGFM_OFFSET UNITYSDK_OFFSET(0x134A92F0)
#define FKKCELKMNBF_IOOIDHLPOLK_DMBFFEBCPDK_OFFSET UNITYSDK_OFFSET(0x134A94E0)
#define FKKCELKMNBF_IOOIDHLPOLK__CTOR_OFFSET UNITYSDK_OFFSET(0x134A92E0)

inline static constexpr unsigned int FKKCELKMNBF_IOOIDHLPOLK_TypeDefinitionIndex = 77228;

class FKKCELKMNBF_IOOIDHLPOLK : public ::System::Object
{
public:
	::UnityEngine::Animation* ILMBBAJJKMH; // 0x10
	::FKKCELKMNBF* FNBOEMNMCMG; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_IOOIDHLPOLK__CTOR_OFFSET))(this);
	}

	::System::Void CFHHGGFOGFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_IOOIDHLPOLK_CFHHGGFOGFM_OFFSET))(this);
	}

	::System::Void DMBFFEBCPDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_IOOIDHLPOLK_DMBFFEBCPDK_OFFSET))(this);
	}
};
