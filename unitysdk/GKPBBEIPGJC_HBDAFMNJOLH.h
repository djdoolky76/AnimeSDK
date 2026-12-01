#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEOFKKPPGGC;
class GKPBBEIPGJC;
class OAPMDKDJGCH;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GKPBBEIPGJC_HBDAFMNJOLH_NFBABOOINJK_OFFSET UNITYSDK_OFFSET(0x13016290)
#define GKPBBEIPGJC_HBDAFMNJOLH__CTOR_OFFSET UNITYSDK_OFFSET(0x13016280)

inline static constexpr unsigned int GKPBBEIPGJC_HBDAFMNJOLH_TypeDefinitionIndex = 58249;

class GKPBBEIPGJC_HBDAFMNJOLH : public ::System::Object
{
public:
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::IList_1<::OAPMDKDJGCH*>*>* LACNGPIHBON; // 0x18
	::System::UInt32 JHAGDJGOMHF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_HBDAFMNJOLH__CTOR_OFFSET))(this);
	}

	::System::Void NFBABOOINJK(::EEOFKKPPGGC* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EEOFKKPPGGC*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_HBDAFMNJOLH_NFBABOOINJK_OFFSET))(this, KGJJFADDCOI);
	}
};
