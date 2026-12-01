#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LKFLLOIPLKC;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_EDFDKJBNHBL_IGAFAOBNMGB_OFFSET UNITYSDK_OFFSET(0x1429F7D0)
#define MONBCBMIMFC_EDFDKJBNHBL_IPCDNEONGOA_OFFSET UNITYSDK_OFFSET(0x1429F850)
#define MONBCBMIMFC_EDFDKJBNHBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1429F7C0)

inline static constexpr unsigned int MONBCBMIMFC_EDFDKJBNHBL_TypeDefinitionIndex = 60433;

class MONBCBMIMFC_EDFDKJBNHBL : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* JJOOMKEAJGJ; // 0x10
	::System::Action_1<::LKFLLOIPLKC*>* EHBPOMICKLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EDFDKJBNHBL__CTOR_OFFSET))(this);
	}

	::System::Void IGAFAOBNMGB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EDFDKJBNHBL_IGAFAOBNMGB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void IPCDNEONGOA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EDFDKJBNHBL_IPCDNEONGOA_OFFSET))(this, OOFOCBNMLHG);
	}
};
