#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class DFJLADFALBO_HHFFKKJIAGC;
class DFJLADFALBO_LBKMCAJPGFH;
class HFJPJCKHPCE;
class LNODDJKDIEJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFJLADFALBO_JAJPHHEFDDJ_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x18B9B0F0)
#define DFJLADFALBO_JAJPHHEFDDJ_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x18B9B3A0)
#define DFJLADFALBO_JAJPHHEFDDJ_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x18B9B330)
#define DFJLADFALBO_JAJPHHEFDDJ_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x18B9B4F0)
#define DFJLADFALBO_JAJPHHEFDDJ_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18B9B410)
#define DFJLADFALBO_JAJPHHEFDDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18B9B0E0)

inline static constexpr unsigned int DFJLADFALBO_JAJPHHEFDDJ_TypeDefinitionIndex = 74392;

class DFJLADFALBO_JAJPHHEFDDJ : public ::System::Object
{
public:
	::DFJLADFALBO_LBKMCAJPGFH* FBOBPCBMJCP; // 0x10
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* CCGLIINOLOE; // 0x18
	::DFJLADFALBO_HHFFKKJIAGC* JOKIHLJDNPP; // 0x20
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x28
	::System::Action* DKNPACKFMGM; // 0x30
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* KMECDLDDEBF; // 0x38
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK(::System::Boolean GDNNCNNHOIB, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ_ICCNMBAGEBK_OFFSET))(this, GDNNCNNHOIB, OOFOCBNMLHG);
	}

	::System::Void FBPMJPIEPFL(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ_FBPMJPIEPFL_OFFSET))(this, MDIDIAOPKEI, OOFOCBNMLHG);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFJLADFALBO_JAJPHHEFDDJ_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}
};
