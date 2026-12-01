#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJAHGNJIBEE;
class GKPBBEIPGJC;
namespace System { template <typename T> class Action_1; }

#define GKPBBEIPGJC_KKKGPBHCCJN_PPAAMIIEOHP_OFFSET UNITYSDK_OFFSET(0x12DB30E0)
#define GKPBBEIPGJC_KKKGPBHCCJN__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB30D0)

inline static constexpr unsigned int GKPBBEIPGJC_KKKGPBHCCJN_TypeDefinitionIndex = 58245;

class GKPBBEIPGJC_KKKGPBHCCJN : public ::System::Object
{
public:
	::System::Action_1<::DJAHGNJIBEE*>* LACNGPIHBON; // 0x10
	::GKPBBEIPGJC* FNBOEMNMCMG; // 0x18
	::System::UInt32 PJPMENBGFFE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_KKKGPBHCCJN__CTOR_OFFSET))(this);
	}

	::System::Void PPAAMIIEOHP(::DJAHGNJIBEE* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::DJAHGNJIBEE*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_KKKGPBHCCJN_PPAAMIIEOHP_OFFSET))(this, KGJJFADDCOI);
	}
};
