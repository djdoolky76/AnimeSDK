#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"

class IBEAJGADDIE;
namespace MoleMole { class UIBaseController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define EJFBFKBMFCD_CIAPABMFHJJ_OFFSET UNITYSDK_OFFSET(0x877530)
#define EJFBFKBMFCD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x19B88EA0)
#define EJFBFKBMFCD_LFLJCLGPENE_OFFSET UNITYSDK_OFFSET(0x877560)
#define EJFBFKBMFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int EJFBFKBMFCD_TypeDefinitionIndex = 50324;

struct alignas(8) EJFBFKBMFCD
{
	::IBEAJGADDIE* JCAEFHNONBE; // 0x10

	::System::Void _ctor(::IBEAJGADDIE* JCAEFHNONBE)
	{
		return ((::System::Void(*)(::PVOID, ::IBEAJGADDIE*))((::PBYTE)hIl2Cpp + EJFBFKBMFCD__CTOR_OFFSET))(this, JCAEFHNONBE);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> CIAPABMFHJJ(::System::Int32 POHHDHCHPOB, ::MoleMole::UIBaseController* KALKEPJLGIN, ::System::Boolean GGPIHEMCDLD, ::System::Action_1<::System::Boolean>* JGJAHJHFGNB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Int32, ::MoleMole::UIBaseController*, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_CIAPABMFHJJ_OFFSET))(this, POHHDHCHPOB, KALKEPJLGIN, GGPIHEMCDLD, JGJAHJHFGNB);
	}

	/*
	static ::EJFBFKBMFCD FCMCFAJKCED(::IBEAJGADDIE* JCAEFHNONBE)
	{
		return ((::EJFBFKBMFCD(*)(::IBEAJGADDIE*))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_FCMCFAJKCED_OFFSET))(JCAEFHNONBE);
	}
	*/

	::Cysharp::Threading::Tasks::UniTask LFLJCLGPENE(::System::Collections::Generic::IList_1<::System::Int32>* EPBNNFBOGAN, ::MoleMole::UIBaseController* KALKEPJLGIN, ::System::Boolean CPLJGMBINDD)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*, ::MoleMole::UIBaseController*, ::System::Boolean))((::PBYTE)hIl2Cpp + EJFBFKBMFCD_LFLJCLGPENE_OFFSET))(this, EPBNNFBOGAN, KALKEPJLGIN, CPLJGMBINDD);
	}
};
