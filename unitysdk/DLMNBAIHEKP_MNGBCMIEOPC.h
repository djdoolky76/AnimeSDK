#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLNDJDMBDMI;
namespace System { template <typename T> class Action_1; }

#define DLMNBAIHEKP_MNGBCMIEOPC_NMNLMLIAJNB_OFFSET UNITYSDK_OFFSET(0x15518F30)
#define DLMNBAIHEKP_MNGBCMIEOPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15518F20)

inline static constexpr unsigned int DLMNBAIHEKP_MNGBCMIEOPC_TypeDefinitionIndex = 47923;

class DLMNBAIHEKP_MNGBCMIEOPC : public ::System::Object
{
public:
	::System::Action_1<::MLNDJDMBDMI*>* CHHPHKDPAFL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_MNGBCMIEOPC__CTOR_OFFSET))(this);
	}

	::System::Void NMNLMLIAJNB(::CAJPOMFEFDH* LHPEHKBGLPD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_MNGBCMIEOPC_NMNLMLIAJNB_OFFSET))(this, LHPEHKBGLPD);
	}
};
