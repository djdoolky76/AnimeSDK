#pragma once
#include "unitysdk/unitysdk.h"

class INapLevel_CommonStateChangeEffect;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define COMLFOAKLMO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x19628250)
#define COMLFOAKLMO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x19628300)
#define COMLFOAKLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x196282C0)

inline static constexpr unsigned int COMLFOAKLMO_TypeDefinitionIndex = 65122;

class COMLFOAKLMO
{
public:
	::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>* ALDKHEIPLDM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMLFOAKLMO__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMLFOAKLMO_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMLFOAKLMO_PKBFKEOLKMJ_OFFSET))(this);
	}
};
