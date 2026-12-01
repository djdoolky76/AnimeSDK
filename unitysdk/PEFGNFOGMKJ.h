#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKPCLOFHCMK.h"
#include "unitysdk/JKMGGGMMJBM.h"
#include "unitysdk/AFAOJKEJCOF.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PEFGNFOGMKJ_ADLBBJJHEIO_OFFSET UNITYSDK_OFFSET(0x19599720)
#define PEFGNFOGMKJ_CKMLKKKCHLA_OFFSET UNITYSDK_OFFSET(0x19599C00)
#define PEFGNFOGMKJ_ILOOMMAICAO_OFFSET UNITYSDK_OFFSET(0x19599500)
#define PEFGNFOGMKJ_KNKLAOEKNED_OFFSET UNITYSDK_OFFSET(0x19599560)
#define PEFGNFOGMKJ_MCOGEMALDEJ_OFFSET UNITYSDK_OFFSET(0x19599AD0)
#define PEFGNFOGMKJ_MFJBNBMKKNM_OFFSET UNITYSDK_OFFSET(0x195997B0)
#define PEFGNFOGMKJ_MOAEPMLOBJP_OFFSET UNITYSDK_OFFSET(0x19599B60)
#define PEFGNFOGMKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19599710)

inline static constexpr unsigned int PEFGNFOGMKJ_TypeDefinitionIndex = 48571;

class PEFGNFOGMKJ : public ::GKPCLOFHCMK
{
public:
	::System::Collections::Generic::HashSet_1<::JKMGGGMMJBM>* GEMNJIKGIPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ__CTOR_OFFSET))(this);
	}

	::System::Boolean ILOOMMAICAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_ILOOMMAICAO_OFFSET))(this);
	}

	::System::Boolean KNKLAOEKNED(::AFAOJKEJCOF IAGPLCPADFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFAOJKEJCOF))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_KNKLAOEKNED_OFFSET))(this, IAGPLCPADFP);
	}

	::System::Boolean ADLBBJJHEIO(::AFAOJKEJCOF JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFAOJKEJCOF))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_ADLBBJJHEIO_OFFSET))(this, JHCNJMPAMGC);
	}

	::AFAOJKEJCOF MFJBNBMKKNM(::System::Collections::Generic::HashSet_1<::JKMGGGMMJBM>* POBMHNGJICL, ::System::Boolean MHDDAPGPPAG)
	{
		return ((::AFAOJKEJCOF(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::JKMGGGMMJBM>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_MFJBNBMKKNM_OFFSET))(this, POBMHNGJICL, MHDDAPGPPAG);
	}

	::System::Boolean MCOGEMALDEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_MCOGEMALDEJ_OFFSET))(this);
	}

	::System::Void MOAEPMLOBJP(::System::Collections::Generic::HashSet_1<::JKMGGGMMJBM>* KFFNNKNGPGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::JKMGGGMMJBM>*))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_MOAEPMLOBJP_OFFSET))(this, KFFNNKNGPGN);
	}

	::System::Void CKMLKKKCHLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFGNFOGMKJ_CKMLKKKCHLA_OFFSET))(this);
	}
};
