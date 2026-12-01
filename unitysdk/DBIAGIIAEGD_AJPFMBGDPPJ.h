#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_AJPFMBGDPPJ_JHFKPGGDGBE_OFFSET UNITYSDK_OFFSET(0x18B8BF30)
#define DBIAGIIAEGD_AJPFMBGDPPJ_LNPHHAJNFDM_OFFSET UNITYSDK_OFFSET(0x18B8BF10)
#define DBIAGIIAEGD_AJPFMBGDPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8BF00)

inline static constexpr unsigned int DBIAGIIAEGD_AJPFMBGDPPJ_TypeDefinitionIndex = 43926;

class DBIAGIIAEGD_AJPFMBGDPPJ : public ::System::Object
{
public:
	::System::Action* LJCFOLDAFFJ; // 0x10
	::System::Action* IKKHIAOKHMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AJPFMBGDPPJ__CTOR_OFFSET))(this);
	}

	::System::Void LNPHHAJNFDM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AJPFMBGDPPJ_LNPHHAJNFDM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JHFKPGGDGBE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AJPFMBGDPPJ_JHFKPGGDGBE_OFFSET))(this, OOFOCBNMLHG);
	}
};
