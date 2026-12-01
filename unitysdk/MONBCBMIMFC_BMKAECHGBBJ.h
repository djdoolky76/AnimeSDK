#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CBMCINGNLDL;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_BMKAECHGBBJ_OGDALMENJFN_OFFSET UNITYSDK_OFFSET(0x13DF56A0)
#define MONBCBMIMFC_BMKAECHGBBJ_PKKGNIAOEGF_OFFSET UNITYSDK_OFFSET(0x13DF5690)
#define MONBCBMIMFC_BMKAECHGBBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF5680)

inline static constexpr unsigned int MONBCBMIMFC_BMKAECHGBBJ_TypeDefinitionIndex = 60416;

class MONBCBMIMFC_BMKAECHGBBJ : public ::System::Object
{
public:
	::System::Action_1<::CBMCINGNLDL*>* BOMOFIHAJGL; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BMKAECHGBBJ__CTOR_OFFSET))(this);
	}

	::System::Void PKKGNIAOEGF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BMKAECHGBBJ_PKKGNIAOEGF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void OGDALMENJFN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BMKAECHGBBJ_OGDALMENJFN_OFFSET))(this, KGJJFADDCOI);
	}
};
