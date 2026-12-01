#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class DNGJDDBHGHM_ACMKJEACBAL;
class HFJPJCKHPCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DNGJDDBHGHM_JIBAGCPAMPG_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x17082650)
#define DNGJDDBHGHM_JIBAGCPAMPG_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x170828F0)
#define DNGJDDBHGHM_JIBAGCPAMPG_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x17082B80)
#define DNGJDDBHGHM_JIBAGCPAMPG_LELOPCEJABG_OFFSET UNITYSDK_OFFSET(0x17082830)
#define DNGJDDBHGHM_JIBAGCPAMPG_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17082860)
#define DNGJDDBHGHM_JIBAGCPAMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17082640)

inline static constexpr unsigned int DNGJDDBHGHM_JIBAGCPAMPG_TypeDefinitionIndex = 53442;

class DNGJDDBHGHM_JIBAGCPAMPG : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x18
	::System::Action* ACODFGONEJA; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::DNGJDDBHGHM_ACMKJEACBAL* JOKIHLJDNPP; // 0x30
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void LELOPCEJABG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG_LELOPCEJABG_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void ICCNMBAGEBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG_ICCNMBAGEBK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DNGJDDBHGHM_JIBAGCPAMPG_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}
};
