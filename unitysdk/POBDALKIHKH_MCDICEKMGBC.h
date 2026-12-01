#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define POBDALKIHKH_MCDICEKMGBC_CNFGLPHFPEO_OFFSET UNITYSDK_OFFSET(0x18791260)
#define POBDALKIHKH_MCDICEKMGBC_DNKGFLMPGNM_OFFSET UNITYSDK_OFFSET(0x18791250)
#define POBDALKIHKH_MCDICEKMGBC__CTOR_OFFSET UNITYSDK_OFFSET(0x18791240)

inline static constexpr unsigned int POBDALKIHKH_MCDICEKMGBC_TypeDefinitionIndex = 96482;

class POBDALKIHKH_MCDICEKMGBC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBDALKIHKH_MCDICEKMGBC__CTOR_OFFSET))(this);
	}

	::System::Void DNKGFLMPGNM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_MCDICEKMGBC_DNKGFLMPGNM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void CNFGLPHFPEO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_MCDICEKMGBC_CNFGLPHFPEO_OFFSET))(this, OOFOCBNMLHG);
	}
};
