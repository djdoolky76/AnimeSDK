#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace System { class EventArgs; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Animator; }

#define MHMOHBECDMG_LIIHNOBHLJM_EECOIHHIDDM_OFFSET UNITYSDK_OFFSET(0x13DDD5D0)
#define MHMOHBECDMG_LIIHNOBHLJM_LHNBGHBLEDM_OFFSET UNITYSDK_OFFSET(0x13DDD5C0)
#define MHMOHBECDMG_LIIHNOBHLJM_POOEAPENBJB_OFFSET UNITYSDK_OFFSET(0x13DDD690)
#define MHMOHBECDMG_LIIHNOBHLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDD5B0)

inline static constexpr unsigned int MHMOHBECDMG_LIIHNOBHLJM_TypeDefinitionIndex = 71004;

class MHMOHBECDMG_LIIHNOBHLJM : public ::System::Object
{
public:
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x10
	::System::Func_1<::System::Boolean>* DKNPACKFMGM; // 0x18
	::UnityEngine::Animator* OMAKEFHEICM; // 0x20
	::System::Boolean LBHFIIGHGAF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LIIHNOBHLJM__CTOR_OFFSET))(this);
	}

	::System::Void LHNBGHBLEDM(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LIIHNOBHLJM_LHNBGHBLEDM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean EECOIHHIDDM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LIIHNOBHLJM_EECOIHHIDDM_OFFSET))(this);
	}

	::System::Boolean POOEAPENBJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LIIHNOBHLJM_POOEAPENBJB_OFFSET))(this);
	}
};
