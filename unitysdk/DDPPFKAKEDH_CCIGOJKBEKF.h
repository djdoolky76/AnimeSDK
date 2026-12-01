#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DDPPFKAKEDH_CCIGOJKBEKF_FOIMKAPNJHF_OFFSET UNITYSDK_OFFSET(0x13262B70)
#define DDPPFKAKEDH_CCIGOJKBEKF_JPMKPEBNGGP_OFFSET UNITYSDK_OFFSET(0x13262B80)
#define DDPPFKAKEDH_CCIGOJKBEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13262B60)

inline static constexpr unsigned int DDPPFKAKEDH_CCIGOJKBEKF_TypeDefinitionIndex = 76078;

class DDPPFKAKEDH_CCIGOJKBEKF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_CCIGOJKBEKF__CTOR_OFFSET))(this);
	}

	::System::Void FOIMKAPNJHF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_CCIGOJKBEKF_FOIMKAPNJHF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JPMKPEBNGGP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DDPPFKAKEDH_CCIGOJKBEKF_JPMKPEBNGGP_OFFSET))(this, KGJJFADDCOI);
	}
};
