#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
namespace System { template <typename T> class Func_1; }

#define AMKDGPAPLCJ_KKGOACJBPKD_OFFSET UNITYSDK_OFFSET(0x1D12A340)
#define AMKDGPAPLCJ_PKKPAHMHBEF_OFFSET UNITYSDK_OFFSET(0x1D12A330)
#define AMKDGPAPLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A320)

inline static constexpr unsigned int AMKDGPAPLCJ_TypeDefinitionIndex = 56670;

class AMKDGPAPLCJ : public ::System::Object
{
public:
	::System::Func_1<::DKDEPLEBEDP*>* _LDKMOEANKJF_k__BackingField; // 0x10

	::System::Void _ctor(::System::Func_1<::DKDEPLEBEDP*>* LFAAFPCKHMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::DKDEPLEBEDP*>*))((::PBYTE)hIl2Cpp + AMKDGPAPLCJ__CTOR_OFFSET))(this, LFAAFPCKHMC);
	}

	::System::Void PKKPAHMHBEF(::System::Func_1<::DKDEPLEBEDP*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::DKDEPLEBEDP*>*))((::PBYTE)hIl2Cpp + AMKDGPAPLCJ_PKKPAHMHBEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Func_1<::DKDEPLEBEDP*>* KKGOACJBPKD()
	{
		return ((::System::Func_1<::DKDEPLEBEDP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMKDGPAPLCJ_KKGOACJBPKD_OFFSET))(this);
	}
};
