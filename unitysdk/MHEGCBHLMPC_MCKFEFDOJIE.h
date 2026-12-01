#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NEMGNDMOBOM;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MHEGCBHLMPC_MCKFEFDOJIE_HNDHIKMAFLI_OFFSET UNITYSDK_OFFSET(0x14DE10C0)
#define MHEGCBHLMPC_MCKFEFDOJIE_OECBEBEKMPA_OFFSET UNITYSDK_OFFSET(0x14DE10D0)
#define MHEGCBHLMPC_MCKFEFDOJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE10B0)

inline static constexpr unsigned int MHEGCBHLMPC_MCKFEFDOJIE_TypeDefinitionIndex = 55800;

class MHEGCBHLMPC_MCKFEFDOJIE : public ::System::Object
{
public:
	::System::Action_1<::NEMGNDMOBOM*>* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MCKFEFDOJIE__CTOR_OFFSET))(this);
	}

	::System::Void HNDHIKMAFLI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MCKFEFDOJIE_HNDHIKMAFLI_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OECBEBEKMPA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_MCKFEFDOJIE_OECBEBEKMPA_OFFSET))(this, KGJJFADDCOI);
	}
};
