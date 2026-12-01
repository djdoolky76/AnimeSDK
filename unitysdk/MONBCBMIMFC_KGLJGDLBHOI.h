#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MONBCBMIMFC_KGLJGDLBHOI_BIFLFJPKFLD_OFFSET UNITYSDK_OFFSET(0x144EB8E0)
#define MONBCBMIMFC_KGLJGDLBHOI_BINEOAOJPMN_OFFSET UNITYSDK_OFFSET(0x144EB960)
#define MONBCBMIMFC_KGLJGDLBHOI__CTOR_OFFSET UNITYSDK_OFFSET(0x144EB8D0)

inline static constexpr unsigned int MONBCBMIMFC_KGLJGDLBHOI_TypeDefinitionIndex = 60431;

class MONBCBMIMFC_KGLJGDLBHOI : public ::System::Object
{
public:
	::System::Action_1<::KCIJJHEEDEC_2<::System::UInt32, ::System::UInt32>*>* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KGLJGDLBHOI__CTOR_OFFSET))(this);
	}

	::System::Void BIFLFJPKFLD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KGLJGDLBHOI_BIFLFJPKFLD_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BINEOAOJPMN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_KGLJGDLBHOI_BINEOAOJPMN_OFFSET))(this, OOFOCBNMLHG);
	}
};
