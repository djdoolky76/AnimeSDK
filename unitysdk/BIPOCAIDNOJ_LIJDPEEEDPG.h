#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_LIJDPEEEDPG_NEGFJBHKDJK_OFFSET UNITYSDK_OFFSET(0x114E9E30)
#define BIPOCAIDNOJ_LIJDPEEEDPG_PCNCJEEIDJO_OFFSET UNITYSDK_OFFSET(0x114E9E20)
#define BIPOCAIDNOJ_LIJDPEEEDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x114E9E10)

inline static constexpr unsigned int BIPOCAIDNOJ_LIJDPEEEDPG_TypeDefinitionIndex = 51130;

class BIPOCAIDNOJ_LIJDPEEEDPG : public ::System::Object
{
public:
	::System::Action* LIKBBMAJKPK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIJDPEEEDPG__CTOR_OFFSET))(this);
	}

	::System::Void PCNCJEEIDJO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIJDPEEEDPG_PCNCJEEIDJO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NEGFJBHKDJK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_LIJDPEEEDPG_NEGFJBHKDJK_OFFSET))(this, OOFOCBNMLHG);
	}
};
