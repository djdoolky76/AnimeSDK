#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class GGCJJPLDLME_MEAEOPNLPHD;
class HFJPJCKHPCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GGCJJPLDLME_OBBGKJBBMEA_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x13B8D0A0)
#define GGCJJPLDLME_OBBGKJBBMEA_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x13B8D070)
#define GGCJJPLDLME_OBBGKJBBMEA_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x13B8D200)
#define GGCJJPLDLME_OBBGKJBBMEA_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x13B8D230)
#define GGCJJPLDLME_OBBGKJBBMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8D060)

inline static constexpr unsigned int GGCJJPLDLME_OBBGKJBBMEA_TypeDefinitionIndex = 51881;

class GGCJJPLDLME_OBBGKJBBMEA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* PNOMMEGEKFL; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x18
	::System::Action* CCGLIINOLOE; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::GGCJJPLDLME_MEAEOPNLPHD* JOKIHLJDNPP; // 0x30
	::System::Boolean DCJHHELNDHC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_OBBGKJBBMEA__CTOR_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_OBBGKJBBMEA_ICCNMBAGEBK_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_OBBGKJBBMEA_APNCIOJFPAP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GGCJJPLDLME_OBBGKJBBMEA_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + GGCJJPLDLME_OBBGKJBBMEA_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}
};
