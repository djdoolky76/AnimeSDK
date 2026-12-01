#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/MoleMole/ComprehensiveAttack_AnimationStartSnapshot.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
class GHABGNEMJHA;
namespace MoleMole { class ComprehensiveAttack_ForceExitSettingData; }
namespace MoleMole { class ComprehensiveAttack_SuccessExitSettingData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDLLKNDJGMM_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x1C581D00)
#define EDLLKNDJGMM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C581D90)
#define EDLLKNDJGMM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1C5812B0)
#define EDLLKNDJGMM_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x1C581AC0)
#define EDLLKNDJGMM_PNMMNOGPFHG_OFFSET UNITYSDK_OFFSET(0x1C581920)
#define EDLLKNDJGMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C581C40)

inline static constexpr unsigned int EDLLKNDJGMM_TypeDefinitionIndex = 94671;

class EDLLKNDJGMM : public ::DPLAAAHPODL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* NIFIMELPONM; // 0x28
	::Il2CppArray<::System::Int32>* HDHNPKEOINI; // 0x30
	::MoleMole::ComprehensiveAttack_SuccessExitSettingData* OAOHGANDJOA; // 0x38
	::MoleMole::ComprehensiveAttack_ForceExitSettingData* APDHBPHFMBN; // 0x40
	::DKDEPLEBEDP* AHEAAPBDNFH; // 0x48
	::System::Int32 MJDCJHBHKML; // 0x50
	::System::Single MBJAFLONHHN; // 0x54
	::System::Single DHGMHHDOCHL; // 0x58
	::System::Single IJCGPKCOAOC; // 0x5C
	::System::Boolean LMCGOBJOHJI; // 0x60
	::System::Boolean PCMLOIBCLBB; // 0x61
	::System::Boolean BAEOLBPKLPN; // 0x62
	::System::Byte _padding0[0x1];
	::System::Int32 EHJAIGBNIHO; // 0x64
	::MoleMole::ComprehensiveAttack_AnimationStartSnapshot MADALAFPFOE; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDLLKNDJGMM__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDLLKNDJGMM_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDLLKNDJGMM_MBBDDIBOEDL_OFFSET))(this);
	}

	::BehaviorDesigner::Runtime::Tasks::TaskStatus PNMMNOGPFHG(::UnityEngine::AnimatorStateInfo EGBGDENPMCI, ::System::Int32 POOJEJJAMAA, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EDLLKNDJGMM_PNMMNOGPFHG_OFFSET))(this, EGBGDENPMCI, POOJEJJAMAA, IDHKCLCPPFK);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDLLKNDJGMM_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::DKDEPLEBEDP* MJBGFEIAHBP, ::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + EDLLKNDJGMM_KBMCCJFGBFI_OFFSET))(this, MJBGFEIAHBP, FDKHEOJKDHH);
	}
};
