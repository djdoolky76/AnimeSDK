#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class ENMFAKDAAIH;
class HFJPJCKHPCE;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ENMFAKDAAIH_NKBNOMHDACN_ENMNMOPOBOJ_OFFSET UNITYSDK_OFFSET(0x1612EDA0)
#define ENMFAKDAAIH_NKBNOMHDACN_FNECIFAJINF_OFFSET UNITYSDK_OFFSET(0x1612EEE0)
#define ENMFAKDAAIH_NKBNOMHDACN_POOJNOHNOAO_OFFSET UNITYSDK_OFFSET(0x1612EE30)
#define ENMFAKDAAIH_NKBNOMHDACN__CTOR_OFFSET UNITYSDK_OFFSET(0x1612ED90)

inline static constexpr unsigned int ENMFAKDAAIH_NKBNOMHDACN_TypeDefinitionIndex = 46182;

class ENMFAKDAAIH_NKBNOMHDACN : public ::System::Object
{
public:
	::ENMFAKDAAIH* FNBOEMNMCMG; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ENMNMOPOBOJ(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN_ENMNMOPOBOJ_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void POOJNOHNOAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN_POOJNOHNOAO_OFFSET))(this);
	}

	::System::Void FNECIFAJINF(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN_FNECIFAJINF_OFFSET))(this, NKIIJLPOPBA);
	}
};
