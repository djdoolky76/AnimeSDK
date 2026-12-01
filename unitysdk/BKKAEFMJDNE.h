#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class FDCLJHJOOCB;
class HBMKFFKAGPD;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BKKAEFMJDNE_CIKGMOIFIJE_OFFSET UNITYSDK_OFFSET(0x140202F0)
#define BKKAEFMJDNE_DKKAMNGLEBI_OFFSET UNITYSDK_OFFSET(0x14020770)
#define BKKAEFMJDNE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x14020040)
#define BKKAEFMJDNE_LDIHNNLFJML_OFFSET UNITYSDK_OFFSET(0x140201D0)
#define BKKAEFMJDNE_ONSTART_OFFSET UNITYSDK_OFFSET(0x140200E0)
#define BKKAEFMJDNE_PKGMJCBEIIE_OFFSET UNITYSDK_OFFSET(0x14020710)
#define BKKAEFMJDNE__CTOR_OFFSET UNITYSDK_OFFSET(0x140201C0)

inline static constexpr unsigned int BKKAEFMJDNE_TypeDefinitionIndex = 61961;

class BKKAEFMJDNE : public ::LDHGCBKDAMB
{
public:
	::FDCLJHJOOCB* BHPDIHMAKAM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_ONSTART_OFFSET))(this);
	}

	::System::Void LDIHNNLFJML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_LDIHNNLFJML_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> CIKGMOIFIJE(::System::Threading::CancellationToken PJDJEOFHLGM, ::System::Collections::Generic::List_1<::System::Int32>* CHLDNDMEKMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_CIKGMOIFIJE_OFFSET))(this, PJDJEOFHLGM, CHLDNDMEKMH);
	}

	::System::Void PKGMJCBEIIE(::HBMKFFKAGPD* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::HBMKFFKAGPD*))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_PKGMJCBEIIE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DKKAMNGLEBI(::System::Collections::Generic::List_1<::System::Int32>* CHLDNDMEKMH, ::System::Action* HFDCCPOBOJC, ::System::Action* ACBMFMFOMBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_DKKAMNGLEBI_OFFSET))(this, CHLDNDMEKMH, HFDCCPOBOJC, ACBMFMFOMBH);
	}
};
