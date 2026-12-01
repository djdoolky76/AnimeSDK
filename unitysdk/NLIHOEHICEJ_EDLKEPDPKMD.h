#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define NLIHOEHICEJ_EDLKEPDPKMD_MFKGKLOMPHA_OFFSET UNITYSDK_OFFSET(0x14EC6A70)
#define NLIHOEHICEJ_EDLKEPDPKMD_PLKLPOFHKIE_OFFSET UNITYSDK_OFFSET(0x14EC6A00)
#define NLIHOEHICEJ_EDLKEPDPKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC69F0)

inline static constexpr unsigned int NLIHOEHICEJ_EDLKEPDPKMD_TypeDefinitionIndex = 39354;

class NLIHOEHICEJ_EDLKEPDPKMD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDLKEPDPKMD__CTOR_OFFSET))(this);
	}

	::System::Void PLKLPOFHKIE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDLKEPDPKMD_PLKLPOFHKIE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MFKGKLOMPHA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_EDLKEPDPKMD_MFKGKLOMPHA_OFFSET))(this, OOFOCBNMLHG);
	}
};
