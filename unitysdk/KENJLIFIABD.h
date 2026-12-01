#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/System/Object.h"

class FNEIEPAIGNG;

#define KENJLIFIABD_CJBBOBCCEOP_OFFSET UNITYSDK_OFFSET(0x10B8CD20)
#define KENJLIFIABD_DHKFFIGIELA_OFFSET UNITYSDK_OFFSET(0x10B8CE00)
#define KENJLIFIABD_EBEPCIFFANE_OFFSET UNITYSDK_OFFSET(0x10B8CB60)
#define KENJLIFIABD_EJHGNCFFCAM_OFFSET UNITYSDK_OFFSET(0x10B8CD30)
#define KENJLIFIABD_GBIKGBLJLCK_OFFSET UNITYSDK_OFFSET(0x10B8CE60)
#define KENJLIFIABD_GELEPJAAPNL_OFFSET UNITYSDK_OFFSET(0x10B8CCD0)
#define KENJLIFIABD_GPCEKAOMMAN_OFFSET UNITYSDK_OFFSET(0x10B8CC70)
#define KENJLIFIABD_HMFOHHOJGGP_OFFSET UNITYSDK_OFFSET(0x10B8CE50)
#define KENJLIFIABD_KDOCJOMKINE_OFFSET UNITYSDK_OFFSET(0x10B8CDA0)
#define KENJLIFIABD_MDBDFHGJGFB_OFFSET UNITYSDK_OFFSET(0x10B8CC80)
#define KENJLIFIABD_OILJGKHKADC_OFFSET UNITYSDK_OFFSET(0x10B8CBA0)
#define KENJLIFIABD__CTOR_OFFSET UNITYSDK_OFFSET(0x10B8CBE0)

inline static constexpr unsigned int KENJLIFIABD_TypeDefinitionIndex = 62879;

class KENJLIFIABD : public ::System::Object
{
public:
	::FNEIEPAIGNG* FILMBHOGAKI; // 0x10
	::MoleMole::ELocalPlayType EGDMPEMAGKO; // 0x18
	::MoleMole::ELocalPlayType AACCPHCAGAO; // 0x1C
	::System::Boolean _NHEMGHLOAKN_k__BackingField; // 0x20
	::System::Boolean AKOCFFGJKHK; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD__CTOR_OFFSET))(this);
	}

	::System::Void EBEPCIFFANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD_EBEPCIFFANE_OFFSET))(this);
	}

	::System::Void OILJGKHKADC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD_OILJGKHKADC_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType GPCEKAOMMAN()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD_GPCEKAOMMAN_OFFSET))(this);
	}

	::System::Void MDBDFHGJGFB(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KENJLIFIABD_MDBDFHGJGFB_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void GELEPJAAPNL(::System::Boolean& NANDFJKIBFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + KENJLIFIABD_GELEPJAAPNL_OFFSET))(this, NANDFJKIBFK);
	}

	::System::Boolean CJBBOBCCEOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD_CJBBOBCCEOP_OFFSET))(this);
	}

	::System::Void EJHGNCFFCAM(::MoleMole::ELocalPlayType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ELocalPlayType))((::PBYTE)hIl2Cpp + KENJLIFIABD_EJHGNCFFCAM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KDOCJOMKINE(::MoleMole::ELocalPlayType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ELocalPlayType))((::PBYTE)hIl2Cpp + KENJLIFIABD_KDOCJOMKINE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DHKFFIGIELA(::MoleMole::ELocalPlayType& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ELocalPlayType&))((::PBYTE)hIl2Cpp + KENJLIFIABD_DHKFFIGIELA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMFOHHOJGGP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KENJLIFIABD_HMFOHHOJGGP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::ELocalPlayType GBIKGBLJLCK()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + KENJLIFIABD_GBIKGBLJLCK_OFFSET))(this);
	}
};
