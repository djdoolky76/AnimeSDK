#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OPNFFGPCAIM;
namespace System { template <typename T> class Action_1; }

#define HHNEIPMMMKJ_HAOHJENEOKP_EBIGGPDKCOF_OFFSET UNITYSDK_OFFSET(0xCFFB0E0)
#define HHNEIPMMMKJ_HAOHJENEOKP_HPMDGJGDNIA_OFFSET UNITYSDK_OFFSET(0xCFFB2E0)
#define HHNEIPMMMKJ_HAOHJENEOKP__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB0D0)

inline static constexpr unsigned int HHNEIPMMMKJ_HAOHJENEOKP_TypeDefinitionIndex = 44295;

class HHNEIPMMMKJ_HAOHJENEOKP : public ::System::Object
{
public:
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* LACNGPIHBON; // 0x10
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x18
	::OPNFFGPCAIM* AMBMNLPMEHB; // 0x20
	::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ; // 0x28
	::System::UInt32 LCEPGOEFNCI; // 0x38
	::System::UInt32 LOGLKAEPNIM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_HAOHJENEOKP__CTOR_OFFSET))(this);
	}

	::System::Void EBIGGPDKCOF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_HAOHJENEOKP_EBIGGPDKCOF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HPMDGJGDNIA(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HHNEIPMMMKJ_HAOHJENEOKP_HPMDGJGDNIA_OFFSET))(this, DLJMODDIHLD);
	}
};
