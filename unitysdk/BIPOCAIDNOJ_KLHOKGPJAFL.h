#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_KLHOKGPJAFL_AFAMJFKCNFM_OFFSET UNITYSDK_OFFSET(0x114E9D40)
#define BIPOCAIDNOJ_KLHOKGPJAFL_AIKEEPLFPKE_OFFSET UNITYSDK_OFFSET(0x114E9D50)
#define BIPOCAIDNOJ_KLHOKGPJAFL__CTOR_OFFSET UNITYSDK_OFFSET(0x114E9D30)

inline static constexpr unsigned int BIPOCAIDNOJ_KLHOKGPJAFL_TypeDefinitionIndex = 51134;

class BIPOCAIDNOJ_KLHOKGPJAFL : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::UInt32 JPDJDMDLIGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KLHOKGPJAFL__CTOR_OFFSET))(this);
	}

	::System::Void AFAMJFKCNFM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KLHOKGPJAFL_AFAMJFKCNFM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void AIKEEPLFPKE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_KLHOKGPJAFL_AIKEEPLFPKE_OFFSET))(this, OOFOCBNMLHG);
	}
};
