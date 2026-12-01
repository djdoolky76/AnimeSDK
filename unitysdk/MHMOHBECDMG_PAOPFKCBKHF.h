#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;

#define MHMOHBECDMG_PAOPFKCBKHF_CPDCAIENONJ_OFFSET UNITYSDK_OFFSET(0x11D8F370)
#define MHMOHBECDMG_PAOPFKCBKHF_NAJNILLMIFD_OFFSET UNITYSDK_OFFSET(0x11D8F3D0)
#define MHMOHBECDMG_PAOPFKCBKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8F360)

inline static constexpr unsigned int MHMOHBECDMG_PAOPFKCBKHF_TypeDefinitionIndex = 70985;

class MHMOHBECDMG_PAOPFKCBKHF : public ::System::Object
{
public:
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x10
	::System::Single MLOMEBNJCPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PAOPFKCBKHF__CTOR_OFFSET))(this);
	}

	::System::Boolean CPDCAIENONJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PAOPFKCBKHF_CPDCAIENONJ_OFFSET))(this);
	}

	::System::Single NAJNILLMIFD(::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PAOPFKCBKHF_NAJNILLMIFD_OFFSET))(this, LHCBBLIBCLL);
	}
};
