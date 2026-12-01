#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MIJBMHLIKBA;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MHEGCBHLMPC_BMPDAGCDLAN_ALBLGBIFGLG_OFFSET UNITYSDK_OFFSET(0x14DE10A0)
#define MHEGCBHLMPC_BMPDAGCDLAN_LDPHMIDMNNP_OFFSET UNITYSDK_OFFSET(0x14DE1030)
#define MHEGCBHLMPC_BMPDAGCDLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE1020)

inline static constexpr unsigned int MHEGCBHLMPC_BMPDAGCDLAN_TypeDefinitionIndex = 55812;

class MHEGCBHLMPC_BMPDAGCDLAN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action_1<::MIJBMHLIKBA*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_BMPDAGCDLAN__CTOR_OFFSET))(this);
	}

	::System::Void LDPHMIDMNNP(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_BMPDAGCDLAN_LDPHMIDMNNP_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void ALBLGBIFGLG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MHEGCBHLMPC_BMPDAGCDLAN_ALBLGBIFGLG_OFFSET))(this, OOFOCBNMLHG);
	}
};
