#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class FFGMEGOHJLH_COLHCPNHHBL;
class HFJPJCKHPCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FFGMEGOHJLH_FLHIOALIHFL_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x14040CD0)
#define FFGMEGOHJLH_FLHIOALIHFL_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x14040900)
#define FFGMEGOHJLH_FLHIOALIHFL_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x14040CA0)
#define FFGMEGOHJLH_FLHIOALIHFL_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x14040710)
#define FFGMEGOHJLH_FLHIOALIHFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14040700)

inline static constexpr unsigned int FFGMEGOHJLH_FLHIOALIHFL_TypeDefinitionIndex = 71777;

class FFGMEGOHJLH_FLHIOALIHFL : public ::System::Object
{
public:
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* CCGLIINOLOE; // 0x10
	::EFOGHJBMEJN BHLNLGNHKMK; // 0x18
	::System::Action* GDOGEABLGGD; // 0x48
	::FFGMEGOHJLH_COLHCPNHHBL* JOKIHLJDNPP; // 0x50
	::System::Action* KMECDLDDEBF; // 0x58
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGMEGOHJLH_FLHIOALIHFL__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGMEGOHJLH_FLHIOALIHFL_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void FBPMJPIEPFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGMEGOHJLH_FLHIOALIHFL_FBPMJPIEPFL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ICCNMBAGEBK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + FFGMEGOHJLH_FLHIOALIHFL_ICCNMBAGEBK_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void APNCIOJFPAP(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + FFGMEGOHJLH_FLHIOALIHFL_APNCIOJFPAP_OFFSET))(this, NKIIJLPOPBA);
	}
};
