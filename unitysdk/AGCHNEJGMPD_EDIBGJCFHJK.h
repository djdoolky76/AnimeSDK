#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class AGCHNEJGMPD_CMDLIODEOBP;
class AGCHNEJGMPD_NGBAILJJCLL;
class HFJPJCKHPCE;
class LNODDJKDIEJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGCHNEJGMPD_EDIBGJCFHJK_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x144AE930)
#define AGCHNEJGMPD_EDIBGJCFHJK_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x144AEB40)
#define AGCHNEJGMPD_EDIBGJCFHJK_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x144AEBC0)
#define AGCHNEJGMPD_EDIBGJCFHJK_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x144AE900)
#define AGCHNEJGMPD_EDIBGJCFHJK_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x144AE820)
#define AGCHNEJGMPD_EDIBGJCFHJK__CTOR_OFFSET UNITYSDK_OFFSET(0x144AE810)

inline static constexpr unsigned int AGCHNEJGMPD_EDIBGJCFHJK_TypeDefinitionIndex = 65326;

class AGCHNEJGMPD_EDIBGJCFHJK : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x10
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* CCGLIINOLOE; // 0x18
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* KMECDLDDEBF; // 0x20
	::AGCHNEJGMPD_NGBAILJJCLL* FBOBPCBMJCP; // 0x28
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x30
	::System::Action* DKNPACKFMGM; // 0x38
	::AGCHNEJGMPD_CMDLIODEOBP* FKJKLFMLNDC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void FBPMJPIEPFL(::System::Boolean MDIDIAOPKEI, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK_FBPMJPIEPFL_OFFSET))(this, MDIDIAOPKEI, HCKFGMGHFLF);
	}

	::System::Void ICCNMBAGEBK(::System::Boolean GDNNCNNHOIB, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>* LHJCFMDGFBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_EDIBGJCFHJK_ICCNMBAGEBK_OFFSET))(this, GDNNCNNHOIB, LHJCFMDGFBF);
	}
};
