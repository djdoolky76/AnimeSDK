#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LNAPBFNIPMF_FGHGJNFHMGG_DDDMEFJMDDE_OFFSET UNITYSDK_OFFSET(0x15DA2B20)
#define LNAPBFNIPMF_FGHGJNFHMGG_FBLDLOEBOAC_OFFSET UNITYSDK_OFFSET(0x15DA2B30)
#define LNAPBFNIPMF_FGHGJNFHMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15DA2280)

inline static constexpr unsigned int LNAPBFNIPMF_FGHGJNFHMGG_TypeDefinitionIndex = 42469;

class LNAPBFNIPMF_FGHGJNFHMGG : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_FGHGJNFHMGG__CTOR_OFFSET))(this);
	}

	::System::Void DDDMEFJMDDE(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_FGHGJNFHMGG_DDDMEFJMDDE_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void FBLDLOEBOAC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_FGHGJNFHMGG_FBLDLOEBOAC_OFFSET))(this, OOFOCBNMLHG);
	}
};
