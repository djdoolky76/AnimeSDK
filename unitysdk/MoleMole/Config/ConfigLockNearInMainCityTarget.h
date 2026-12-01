#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigLockTarget.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LKOBNCEBOGB.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_BHHDGJCNCJF_OFFSET UNITYSDK_OFFSET(0x133406F0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_IFPEAJOEKPG_OFFSET UNITYSDK_OFFSET(0x1333FCB0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_LFKIFJKAKOM_OFFSET UNITYSDK_OFFSET(0x1333ECB0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_NIOOJAFAAEC_OFFSET UNITYSDK_OFFSET(0x1333E0E0)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_PDOJHHAIEAB_OFFSET UNITYSDK_OFFSET(0x1333E240)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x13340630)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockNearInMainCityTarget_TypeDefinitionIndex = 79550;

	class ConfigLockNearInMainCityTarget : public ::MoleMole::Config::ConfigLockTarget
	{
	public:
		::System::Single LockOnRadius; // 0x40
		::System::Single LockOnAngle; // 0x44
		::UnityEngine::AnimationCurve* DistanceWeight; // 0x48
		::UnityEngine::AnimationCurve* EntityAngleWeight; // 0x50
		::UnityEngine::AnimationCurve* CameraAngleWeight; // 0x58
		::UnityEngine::AnimationCurve* DragDirectModeOverrideEntityAngleWeight; // 0x60
		::UnityEngine::AnimationCurve* DragDirectModeOverrideCameraAngleWeight; // 0x68
		::System::Func_5<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single>* GetOverrideRadius; // 0x70
		::System::Func_5<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single>* GetOverrideAngle; // 0x78
		::System::Func_3<::MoleMole::Battle::Entity*, ::UnityEngine::GameObject*, ::System::Single>* GetWeight; // 0x80
		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* finalCandicateList; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET__CTOR_OFFSET))(this);
		}

		::GGDFJOBIIIC NIOOJAFAAEC(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::LKOBNCEBOGB EACGJPHGKEN, ::MoleMole::Battle::Entity* IKDDKNDOGKF)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::LKOBNCEBOGB, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_NIOOJAFAAEC_OFFSET))(this, FJMKJNLDGLJ, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, EACGJPHGKEN, IKDDKNDOGKF);
		}

		::CNCEDJHGFGO* LFKIFJKAKOM(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 EMLKOOAEABH, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* KGDMCMCEALO, ::System::Single OJFPCDJKIOG, ::System::Single JJLJKJLBCLP, ::System::Boolean MNGPJIENDCN)
		{
			return ((::CNCEDJHGFGO*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_LFKIFJKAKOM_OFFSET))(this, MFHPCLJIBGA, FKJFDNEMOMG, EMLKOOAEABH, KGDMCMCEALO, OJFPCDJKIOG, JJLJKJLBCLP, MNGPJIENDCN);
		}

		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* IFPEAJOEKPG(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Collections::Generic::List_1<::System::UInt32>* KGDMCMCEALO, ::System::Single LAMEBIJKKPA, ::UnityEngine::Vector3 IEELIABIJHE, ::System::Boolean& BLAJNOABPNH, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean&, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_IFPEAJOEKPG_OFFSET))(this, FJMKJNLDGLJ, KGDMCMCEALO, LAMEBIJKKPA, IEELIABIJHE, BLAJNOABPNH, LMDNEAODPOI);
		}

		::GGDFJOBIIIC PDOJHHAIEAB(::MoleMole::Battle::Entity* MFHPCLJIBGA, ::System::Single JJLJKJLBCLP, ::System::Boolean MLIPKLGMFNK, ::System::Boolean OCDPLKCGENH, ::System::Boolean LJLNBJGJPEH, ::System::Boolean KGCCFEOEIAF, ::System::Boolean MOKFGGKKIDM, ::System::Boolean CCKBJFMMGPP, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>* MJDBABLPBAJ, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* LMDNEAODPOI)
		{
			return ((::GGDFJOBIIIC(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Func_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean>*, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_PDOJHHAIEAB_OFFSET))(this, MFHPCLJIBGA, JJLJKJLBCLP, MLIPKLGMFNK, OCDPLKCGENH, LJLNBJGJPEH, KGCCFEOEIAF, MOKFGGKKIDM, CCKBJFMMGPP, MJDBABLPBAJ, LMDNEAODPOI);
		}

		::System::Collections::Generic::List_1<::CNCEDJHGFGO*>* BHHDGJCNCJF(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::System::UInt32>* HKHKMBJKEBI, ::System::Single JCDFFNBNOJL, ::UnityEngine::Vector3 KCKPGINALFP, ::System::Boolean& PMCFFHCDIPL, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>* PMAHFPEKKJD)
		{
			return ((::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean&, ::System::Func_2<::MoleMole::Battle::Entity*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET_BHHDGJCNCJF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}
	};
}
