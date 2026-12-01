#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigLockTarget.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"
#include "unitysdk/MoleMole/Config/ConfigLockNearTarget_APMHFOIEPFC.h"
#include "unitysdk/MoleMole/Config/ConfigLockNearTarget_JEKFMEACBLC.h"
#include "unitysdk/MoleMole/Config/ConfigLockNearTarget_KIPHPGCANGJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class CNCEDJHGFGO;
class FHDIMDAKGBK;
class MKPBONFLAJL;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_DIHAIHLMELM_OFFSET UNITYSDK_OFFSET(0x175F9810)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_ELLBLGNFODE_OFFSET UNITYSDK_OFFSET(0x175F84C0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_FELFBOGLDHD_OFFSET UNITYSDK_OFFSET(0x175F9060)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_GDODGHHKHDD_OFFSET UNITYSDK_OFFSET(0x175FAC80)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_HDPOCLBJOBP_OFFSET UNITYSDK_OFFSET(0x175F8670)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_KHHNMPECJGO_OFFSET UNITYSDK_OFFSET(0x175F9250)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_KPKFKEHAPFG_OFFSET UNITYSDK_OFFSET(0x175FB030)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LDJJJNGNBAD_OFFSET UNITYSDK_OFFSET(0x175F9460)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LFKIFJKAKOM_OFFSET UNITYSDK_OFFSET(0x175F6910)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LKAFOCLPJKH_OFFSET UNITYSDK_OFFSET(0x175F8CF0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LKNEDLBGANF_OFFSET UNITYSDK_OFFSET(0x175F8840)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_NIOOJAFAAEC_OFFSET UNITYSDK_OFFSET(0x175F5AE0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_PDOJHHAIEAB_OFFSET UNITYSDK_OFFSET(0x175F5C60)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x175F8580)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockNearTarget_TypeDefinitionIndex = 57718;

	class ConfigLockNearTarget : public ::MoleMole::Config::ConfigLockTarget
	{
	public:
		::System::Single LockOnRadiusFar; // 0x40
		::System::Single LockOnRadiusNear; // 0x44
		::System::Single LockOnAngleUnderControlSteer; // 0x48
		::System::Single LockOnAngleInIdle; // 0x4C
		::System::Single LockOnCameraAngle; // 0x50
		::System::Single stillAngle; // 0x54
		::System::Single AimAngle; // 0x58
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* DistanceWeight; // 0x60
		::UnityEngine::AnimationCurve* EntityAngleWeight; // 0x68
		::UnityEngine::AnimationCurve* CameraAngleWeight; // 0x70
		::UnityEngine::AnimationCurve* DragDirectModeOverrideEntityAngleWeight; // 0x78
		::UnityEngine::AnimationCurve* DragDirectModeOverrideCameraAngleWeight; // 0x80
		::System::Single BeyondCamViewWeight; // 0x88
		::System::Single BeyondCamViewWeightWithJoystickControl; // 0x8C
		::System::Boolean StunEntityApplyBeyondCamViewWeight; // 0x90
		::System::Byte _padding1[0x3];
		::System::Single StunEntityExtraScore; // 0x94
		::System::Boolean isLockInBack; // 0x98
		::System::Byte _padding2[0x3];
		::System::Single lookIKSameWeight; // 0x9C
		::System::Boolean ignoreSteer; // 0xA0
		::System::Boolean PreferLastAttackTarget; // 0xA1
		::System::Boolean PreferManualLockTarget; // 0xA2
		::System::Boolean IgnoreAISelectTarget; // 0xA3
		::System::UInt32 _lookIKPrecedenceEntityID; // 0xA4
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* _finalCandidateList; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET__CTOR_OFFSET))(this);
		}

		::GGDFJOBIIIC NIOOJAFAAEC(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_NIOOJAFAAEC_OFFSET))(this, FJMKJNLDGLJ, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}

		::CNCEDJHGFGO* LFKIFJKAKOM(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 EMLKOOAEABH, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* KGDMCMCEALO, ::System::Single OJFPCDJKIOG, ::System::Single JJLJKJLBCLP, ::FHDIMDAKGBK* LKEJACMHJOC, ::System::Boolean MNGPJIENDCN, ::System::Boolean HPBPCFNHLLN)
		{
			return ((::CNCEDJHGFGO*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*, ::System::Single, ::System::Single, ::FHDIMDAKGBK*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LFKIFJKAKOM_OFFSET))(this, MFHPCLJIBGA, FKJFDNEMOMG, EMLKOOAEABH, KGDMCMCEALO, OJFPCDJKIOG, JJLJKJLBCLP, LKEJACMHJOC, MNGPJIENDCN, HPBPCFNHLLN);
		}

		::System::Single HDPOCLBJOBP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_HDPOCLBJOBP_OFFSET))(this);
		}

		::System::Boolean LKNEDLBGANF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::CNCEDJHGFGO* GNAPANHMBHO, ::System::Collections::Generic::List_1<::System::UInt32>* OGEBGPLMJBH, ::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::System::Single NMIMEECJEHM, ::System::Boolean MNGPJIENDCN, ::System::Boolean BFMKBKFOBCG)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::CNCEDJHGFGO*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LKNEDLBGANF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, GNAPANHMBHO, OGEBGPLMJBH, IEELIABIJHE, IJHKABHMJAH, NMIMEECJEHM, MNGPJIENDCN, BFMKBKFOBCG);
		}

		::System::Boolean LDJJJNGNBAD(::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::CNCEDJHGFGO* KDGLIEKCDJB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LDJJJNGNBAD_OFFSET))(this, IEELIABIJHE, IJHKABHMJAH, KDGLIEKCDJB);
		}

		static ::System::Void ELLBLGNFODE(::MoleMole::Config::ConfigLockNearTarget_JEKFMEACBLC& param_0, ::MoleMole::Config::ConfigLockNearTarget_KIPHPGCANGJ& param_1, ::MoleMole::Config::ConfigLockNearTarget_APMHFOIEPFC& param_2)
		{
			return ((::System::Void(*)(::MoleMole::Config::ConfigLockNearTarget_JEKFMEACBLC&, ::MoleMole::Config::ConfigLockNearTarget_KIPHPGCANGJ&, ::MoleMole::Config::ConfigLockNearTarget_APMHFOIEPFC&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_ELLBLGNFODE_OFFSET))(param_0, param_1, param_2);
		}

		::GGDFJOBIIIC DIHAIHLMELM(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::MKPBONFLAJL* MIJDJBALKBM, ::FHDIMDAKGBK* LKEJACMHJOC, ::BCELJLLOAFK* DLNCLCIIOBC, ::System::Collections::Generic::List_1<::System::UInt32>* OGEBGPLMJBH, ::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::System::Single BGBHBMLBIFC, ::System::Single NMIMEECJEHM, ::System::Boolean MNGPJIENDCN, ::System::Single JJLJKJLBCLP, ::System::Boolean KGCCFEOEIAF, ::System::Boolean OJMAIPPHCMF, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MKPBONFLAJL*, ::FHDIMDAKGBK*, ::BCELJLLOAFK*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_DIHAIHLMELM_OFFSET))(this, MFHPCLJIBGA, MIJDJBALKBM, LKEJACMHJOC, DLNCLCIIOBC, OGEBGPLMJBH, IEELIABIJHE, IJHKABHMJAH, BGBHBMLBIFC, NMIMEECJEHM, MNGPJIENDCN, JJLJKJLBCLP, KGCCFEOEIAF, OJMAIPPHCMF, MJDBABLPBAJ, EACGJPHGKEN);
		}

		::System::Void KPKFKEHAPFG(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_KPKFKEHAPFG_OFFSET))(this, GKLLGGAELNG);
		}

		::UnityEngine::Vector3 FELFBOGLDHD()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_FELFBOGLDHD_OFFSET))(this);
		}

		::System::Boolean LKAFOCLPJKH(::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::CNCEDJHGFGO* KDGLIEKCDJB, ::System::Boolean MNGPJIENDCN)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CNCEDJHGFGO*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_LKAFOCLPJKH_OFFSET))(this, IEELIABIJHE, IJHKABHMJAH, KDGLIEKCDJB, MNGPJIENDCN);
		}

		static ::System::Boolean KHHNMPECJGO(::CNCEDJHGFGO* KDGLIEKCDJB, ::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::System::Single HDIADGAJLJC)
		{
			return ((::System::Boolean(*)(::CNCEDJHGFGO*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_KHHNMPECJGO_OFFSET))(KDGLIEKCDJB, IEELIABIJHE, IJHKABHMJAH, HDIADGAJLJC);
		}

		::GGDFJOBIIIC PDOJHHAIEAB(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::System::Single JJLJKJLBCLP, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_PDOJHHAIEAB_OFFSET))(this, MFHPCLJIBGA, JJLJKJLBCLP, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}

		::System::Boolean GDODGHHKHDD(::UnityEngine::Vector3 IEELIABIJHE, ::UnityEngine::Vector3 IJHKABHMJAH, ::CNCEDJHGFGO* KDGLIEKCDJB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET_GDODGHHKHDD_OFFSET))(this, IEELIABIJHE, IJHKABHMJAH, KDGLIEKCDJB);
		}
	};
}
