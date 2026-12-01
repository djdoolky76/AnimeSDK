#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LNAPBFNIPMF_CBGMMFGKDPG_EOKEJHDMJDE_OFFSET UNITYSDK_OFFSET(0x1D334050)
#define LNAPBFNIPMF_CBGMMFGKDPG_HKLNGNMKIGJ_OFFSET UNITYSDK_OFFSET(0x1D334060)
#define LNAPBFNIPMF_CBGMMFGKDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D334040)

inline static constexpr unsigned int LNAPBFNIPMF_CBGMMFGKDPG_TypeDefinitionIndex = 42470;

class LNAPBFNIPMF_CBGMMFGKDPG : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_CBGMMFGKDPG__CTOR_OFFSET))(this);
	}

	::System::Void EOKEJHDMJDE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_CBGMMFGKDPG_EOKEJHDMJDE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HKLNGNMKIGJ(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_CBGMMFGKDPG_HKLNGNMKIGJ_OFFSET))(this, MKNHOOEHMHI);
	}
};
