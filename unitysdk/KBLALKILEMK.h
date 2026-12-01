#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KBLALKILEMK_AJDEADJAFGH_OFFSET UNITYSDK_OFFSET(0x16B7EF30)
#define KBLALKILEMK_FCLANOPINFA_OFFSET UNITYSDK_OFFSET(0x16B7EF20)
#define KBLALKILEMK_KKGOACJBPKD_OFFSET UNITYSDK_OFFSET(0x16B7EF00)
#define KBLALKILEMK_PKKPAHMHBEF_OFFSET UNITYSDK_OFFSET(0x16B7EF10)
#define KBLALKILEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7EEF0)

inline static constexpr unsigned int KBLALKILEMK_TypeDefinitionIndex = 55546;

class KBLALKILEMK : public ::System::Object
{
public:
	::System::Func_1<::DKDEPLEBEDP*>* _LDKMOEANKJF_k__BackingField; // 0x10
	::System::Action_1<::System::Boolean>* _OJBEECOOIDJ_k__BackingField; // 0x18

	::System::Void _ctor(::System::Action_1<::System::Boolean>* GKKLGBEOFBM, ::System::Func_1<::DKDEPLEBEDP*>* LFAAFPCKHMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::System::Func_1<::DKDEPLEBEDP*>*))((::PBYTE)hIl2Cpp + KBLALKILEMK__CTOR_OFFSET))(this, GKKLGBEOFBM, LFAAFPCKHMC);
	}

	::System::Func_1<::DKDEPLEBEDP*>* KKGOACJBPKD()
	{
		return ((::System::Func_1<::DKDEPLEBEDP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLALKILEMK_KKGOACJBPKD_OFFSET))(this);
	}

	::System::Void PKKPAHMHBEF(::System::Func_1<::DKDEPLEBEDP*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::DKDEPLEBEDP*>*))((::PBYTE)hIl2Cpp + KBLALKILEMK_PKKPAHMHBEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FCLANOPINFA(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KBLALKILEMK_FCLANOPINFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Boolean>* AJDEADJAFGH()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBLALKILEMK_AJDEADJAFGH_OFFSET))(this);
	}
};
