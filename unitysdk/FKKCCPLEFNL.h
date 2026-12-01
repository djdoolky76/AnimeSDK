#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/StatusEffectType.h"
#include "unitysdk/System/Object.h"

class KJIKIDKLNMJ;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKKCCPLEFNL_AGMNDOICPIG_OFFSET UNITYSDK_OFFSET(0x173521A0)
#define FKKCCPLEFNL_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17352240)
#define FKKCCPLEFNL_BHHFAGKFMJN_OFFSET UNITYSDK_OFFSET(0x17352080)
#define FKKCCPLEFNL_BKDFOMAHDNE_OFFSET UNITYSDK_OFFSET(0x17351E40)
#define FKKCCPLEFNL_EGOGIOFBBOM_OFFSET UNITYSDK_OFFSET(0x17351EB0)
#define FKKCCPLEFNL_GIGECKIOFPO_OFFSET UNITYSDK_OFFSET(0x17352100)
#define FKKCCPLEFNL_JKMBPGKPBCD_OFFSET UNITYSDK_OFFSET(0x173521B0)
#define FKKCCPLEFNL_MJAMOMIDPDI_OFFSET UNITYSDK_OFFSET(0x17352030)
#define FKKCCPLEFNL_OELOFPCLBAL_OFFSET UNITYSDK_OFFSET(0x17352190)
#define FKKCCPLEFNL_PAEFFAIGGID_OFFSET UNITYSDK_OFFSET(0x17352640)
#define FKKCCPLEFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x17351DB0)

inline static constexpr unsigned int FKKCCPLEFNL_TypeDefinitionIndex = 73511;

class FKKCCPLEFNL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KJIKIDKLNMJ*>* MDLECIEJEKB; // 0x10
	::System::Action_2<::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType>* OBHIBOKPDIE; // 0x18
	::System::Int32 PNDBHICANOK; // 0x20
	::MoleMole::StatusEffectType CJNEDLLNAHD; // 0x24
	::System::Int32 _LJIJBEHMBMA_k__BackingField; // 0x28
	::MoleMole::StatusEffectType EJJLMEOJKOI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCCPLEFNL__CTOR_OFFSET))(this);
	}

	::System::Void BKDFOMAHDNE(::MoleMole::StatusEffectType EDLHIBBHHIK, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::StatusEffectType, ::System::Boolean))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_BKDFOMAHDNE_OFFSET))(this, EDLHIBBHHIK, HNKPIJBBEMN);
	}

	::System::Boolean MJAMOMIDPDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_MJAMOMIDPDI_OFFSET))(this);
	}

	::System::Void BHHFAGKFMJN(::System::Action_2<::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType>*))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_BHHFAGKFMJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GIGECKIOFPO(::System::Int32 PAGADEKBGAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_GIGECKIOFPO_OFFSET))(this, PAGADEKBGAN);
	}

	::System::Void OELOFPCLBAL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_OELOFPCLBAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AGMNDOICPIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_AGMNDOICPIG_OFFSET))(this);
	}

	::System::Void JKMBPGKPBCD(::KJIKIDKLNMJ* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::KJIKIDKLNMJ*))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_JKMBPGKPBCD_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void PAEFFAIGGID(::System::Action_2<::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::MoleMole::StatusEffectType, ::MoleMole::StatusEffectType>*))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_PAEFFAIGGID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGOGIOFBBOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCCPLEFNL_EGOGIOFBBOM_OFFSET))(this);
	}
};
