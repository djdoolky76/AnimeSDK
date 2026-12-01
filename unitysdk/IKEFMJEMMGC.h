#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKEFMJEMMGC_CDJICJMDGEM.h"
#include "unitysdk/System/Object.h"

class ODFAGCFFMKP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKEFMJEMMGC_BMFNMEHHGNM_OFFSET UNITYSDK_OFFSET(0x169AEE70)
#define IKEFMJEMMGC_DJANDPGEPOM_OFFSET UNITYSDK_OFFSET(0x169AF0E0)
#define IKEFMJEMMGC_EHFHFGCAEEH_OFFSET UNITYSDK_OFFSET(0x169AEC50)
#define IKEFMJEMMGC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x169AEB70)
#define IKEFMJEMMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x169AEA90)

inline static constexpr unsigned int IKEFMJEMMGC_TypeDefinitionIndex = 68011;

class IKEFMJEMMGC : public ::System::Object
{
public:
	::IKEFMJEMMGC_CDJICJMDGEM KKKJFDNLAKL; // 0x10
	::IKEFMJEMMGC_CDJICJMDGEM MALEIIAJFAH; // 0x20
	::System::Collections::Generic::Dictionary_2<::ODFAGCFFMKP*, ::System::Object*>* FIMBMKCOGIB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEFMJEMMGC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEFMJEMMGC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void EHFHFGCAEEH(::ODFAGCFFMKP* CBFNDHBOLAI, ::System::Single HNKALHMMIGM, ::System::Single KNMGGIKDCNL)
	{
		return ((::System::Void(*)(::PVOID, ::ODFAGCFFMKP*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IKEFMJEMMGC_EHFHFGCAEEH_OFFSET))(this, CBFNDHBOLAI, HNKALHMMIGM, KNMGGIKDCNL);
	}

	::System::Void BMFNMEHHGNM(::ODFAGCFFMKP* CBFNDHBOLAI)
	{
		return ((::System::Void(*)(::PVOID, ::ODFAGCFFMKP*))((::PBYTE)hIl2Cpp + IKEFMJEMMGC_BMFNMEHHGNM_OFFSET))(this, CBFNDHBOLAI);
	}

	::System::Void DJANDPGEPOM(::IKEFMJEMMGC_CDJICJMDGEM& AFIIOICMKIE, ::IKEFMJEMMGC_CDJICJMDGEM& MKKJOACGNNA)
	{
		return ((::System::Void(*)(::PVOID, ::IKEFMJEMMGC_CDJICJMDGEM&, ::IKEFMJEMMGC_CDJICJMDGEM&))((::PBYTE)hIl2Cpp + IKEFMJEMMGC_DJANDPGEPOM_OFFSET))(this, AFIIOICMKIE, MKKJOACGNNA);
	}
};
