#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Mono3DModelRotateHandler_FNHGFEGGCCG.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveReason.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

class IEKNOOMBAOP;
namespace MoleMole { class AnimationCurveEx; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define MOLEMOLE_MONO3DMODELROTATEHANDLER_AADPIHPBFEN_OFFSET UNITYSDK_OFFSET(0x16E780C0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_AILOENICMEJ_OFFSET UNITYSDK_OFFSET(0x16E78A10)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x16E76610)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDIMGEVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0x16E75D00)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDMODELPROVIDER_OFFSET UNITYSDK_OFFSET(0x16E75CB0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDROTATEPOS_OFFSET UNITYSDK_OFFSET(0x16E75C50)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_CCKCGBDJFOG_OFFSET UNITYSDK_OFFSET(0x16E78140)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_CEAPIDHFFIC_OFFSET UNITYSDK_OFFSET(0x16E77AE0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_CILLDBOBHLL_OFFSET UNITYSDK_OFFSET(0x16E76570)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_EBFKGGOEBIB_OFFSET UNITYSDK_OFFSET(0x16E781C0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ECKBNPFCLEK_OFFSET UNITYSDK_OFFSET(0x16E775F0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_EFHLOCEKDMO_OFFSET UNITYSDK_OFFSET(0x16E768F0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_EKPIMBPNOKH_OFFSET UNITYSDK_OFFSET(0x16E78D50)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_FNCEHPEPJPB_OFFSET UNITYSDK_OFFSET(0x16E763F0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_GBELNGJCMGF_OFFSET UNITYSDK_OFFSET(0x16E75FE0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_GET_ISDRAGING_OFFSET UNITYSDK_OFFSET(0x16E774F0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_GET_ROTATEAXIS_OFFSET UNITYSDK_OFFSET(0x16E762C0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_IDNJMKGOJHM_OFFSET UNITYSDK_OFFSET(0x16E78AD0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_IONACAGOIIM_OFFSET UNITYSDK_OFFSET(0x16E77BD0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ISCONTENTOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x16E77500)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_JKOEBCFAKIE_OFFSET UNITYSDK_OFFSET(0x16E77D30)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_KHNICFBGIOJ_OFFSET UNITYSDK_OFFSET(0x16E77960)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16E764E0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_MCIOFIGCHFF_OFFSET UNITYSDK_OFFSET(0x16E77280)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_MDCEHCKIIPA_OFFSET UNITYSDK_OFFSET(0x16E78000)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_MFOADFOGCDP_OFFSET UNITYSDK_OFFSET(0x16E78D10)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_MGMOJEFJAOM_OFFSET UNITYSDK_OFFSET(0x16E77A60)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_NJCMANOGLCB_OFFSET UNITYSDK_OFFSET(0x16E78C60)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_OEJOKNDIJIK_OFFSET UNITYSDK_OFFSET(0x16E77B90)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_OINHBNACIEA_OFFSET UNITYSDK_OFFSET(0x16E78080)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E76670)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16E76750)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x16E772E0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16E76700)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_PFJLBENMKFM_OFFSET UNITYSDK_OFFSET(0x16E77CE0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_PHDBCJKCJIN_OFFSET UNITYSDK_OFFSET(0x16E78DA0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_PNMCGFPKPAO_OFFSET UNITYSDK_OFFSET(0x16E779B0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_POOAIJLONCE_OFFSET UNITYSDK_OFFSET(0x16E769A0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_PPFHCJOCFOP_OFFSET UNITYSDK_OFFSET(0x16E77910)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_RESETTODEFAULTROTATE_OFFSET UNITYSDK_OFFSET(0x16E76E80)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_ROTATE_OFFSET UNITYSDK_OFFSET(0x16E767E0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_SET_ROTATEAXIS_OFFSET UNITYSDK_OFFSET(0x16E762D0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x16E762E0)
#define MOLEMOLE_MONO3DMODELROTATEHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E77540)

namespace MoleMole
{
	inline static constexpr unsigned int Mono3DModelRotateHandler_TypeDefinitionIndex = 46666;

	class Mono3DModelRotateHandler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Mono3DModelRotateHandler_FNHGFEGGCCG _OIEJEFJOACF_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* DragSoundEvent; // 0x20
		::System::String* DraggingSoundRTPC; // 0x28
		::System::Boolean MNLOANLLGCE; // 0x30
		::System::Boolean DPAEHBKONEO; // 0x31
		::System::Boolean JGNECDFKNPK; // 0x32
		::System::Byte _padding1[0x5];
		::UnityEngine::UI::Extension::UIImgEventTrigger* ADLHCPIFJPB; // 0x38
		::System::Func_1<::UnityEngine::GameObject*>* MEPNJPFPCPA; // 0x40
		::System::Nullable_1<::UnityEngine::Quaternion> HACAJKDFBHI; // 0x48
		::System::Byte _padding2[0xC];
		::System::Nullable_1<::UnityEngine::Vector3> AJEJFPPMIAN; // 0x5C
		::System::Byte _padding3[0x8];
		::UnityEngine::Vector3 KAPDLAKLJKB; // 0x6C
		::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>* KNMKGKDKGLP; // 0x78
		::System::Boolean _useRolling; // 0x80
		::System::Byte _padding4[0x3];
		::System::Single _rollingTime; // 0x84
		::System::Single _rollingSpeedToDistance; // 0x88
		::System::Byte _padding5[0x4];
		::MoleMole::AnimationCurveEx* _rollingCurve; // 0x90
		::IEKNOOMBAOP* FMJOPJFDAEK; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void BindRotatePos(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDROTATEPOS_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Void BindModelProvider(::System::Func_1<::UnityEngine::GameObject*>* HOIGFIEDNID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDMODELPROVIDER_OFFSET))(this, HOIGFIEDNID);
		}

		::System::Void BindImgEventTrigger(::UnityEngine::UI::Extension::UIImgEventTrigger* JIKDOLEBAGF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIImgEventTrigger*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_BINDIMGEVENTTRIGGER_OFFSET))(this, JIKDOLEBAGF);
		}

		::MoleMole::Mono3DModelRotateHandler_FNHGFEGGCCG get_RotateAxis()
		{
			return ((::MoleMole::Mono3DModelRotateHandler_FNHGFEGGCCG(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_GET_ROTATEAXIS_OFFSET))(this);
		}

		::System::Void set_RotateAxis(::MoleMole::Mono3DModelRotateHandler_FNHGFEGGCCG HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Mono3DModelRotateHandler_FNHGFEGGCCG))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_SET_ROTATEAXIS_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Rotate(::UnityEngine::Vector2 LNEOEOFBDAO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ROTATE_OFFSET))(this, LNEOEOFBDAO);
		}

		::System::Void ResetToDefaultRotate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_RESETTODEFAULTROTATE_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector3 NBEEJELLLFC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ONDRAG_OFFSET))(this, ALOJNMGCDDN, NBEEJELLLFC);
		}

		::System::Boolean get_IsDraging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_GET_ISDRAGING_OFFSET))(this);
		}

		::System::Boolean IsContentOutofRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ISCONTENTOUTOFRANGE_OFFSET))(this);
		}

		::System::Void ECKBNPFCLEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_ECKBNPFCLEK_OFFSET))(this);
		}

		::System::Void MCIOFIGCHFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_MCIOFIGCHFF_OFFSET))(this);
		}

		::System::Single PPFHCJOCFOP()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_PPFHCJOCFOP_OFFSET))(this);
		}

		::MoleMole::AnimationCurveEx* KHNICFBGIOJ()
		{
			return ((::MoleMole::AnimationCurveEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_KHNICFBGIOJ_OFFSET))(this);
		}

		::System::Void PNMCGFPKPAO(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_PNMCGFPKPAO_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void CEAPIDHFFIC(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector3 NBEEJELLLFC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_CEAPIDHFFIC_OFFSET))(this, ALOJNMGCDDN, NBEEJELLLFC);
		}

		::System::Action* OEJOKNDIJIK()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_OEJOKNDIJIK_OFFSET))(this);
		}

		::System::Void GBELNGJCMGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_GBELNGJCMGF_OFFSET))(this);
		}

		::System::Void IONACAGOIIM(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector3 NBEEJELLLFC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_IONACAGOIIM_OFFSET))(this, ALOJNMGCDDN, NBEEJELLLFC);
		}

		::System::Boolean PFJLBENMKFM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_PFJLBENMKFM_OFFSET))(this);
		}

		::UnityEngine::Vector3 JKOEBCFAKIE()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_JKOEBCFAKIE_OFFSET))(this);
		}

		::System::Void MDCEHCKIIPA(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_MDCEHCKIIPA_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean OINHBNACIEA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_OINHBNACIEA_OFFSET))(this);
		}

		::UnityEngine::Vector3 AADPIHPBFEN(::UnityEngine::Vector3 BLENJGCCPPI)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_AADPIHPBFEN_OFFSET))(this, BLENJGCCPPI);
		}

		::IEKNOOMBAOP* FNCEHPEPJPB()
		{
			return ((::IEKNOOMBAOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_FNCEHPEPJPB_OFFSET))(this);
		}

		::System::Void CCKCGBDJFOG(::UnityEngine::Vector3 AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_CCKCGBDJFOG_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void POOAIJLONCE(::UnityEngine::Vector2 LNEOEOFBDAO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_POOAIJLONCE_OFFSET))(this, LNEOEOFBDAO);
		}

		::System::Single IDNJMKGOJHM()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_IDNJMKGOJHM_OFFSET))(this);
		}

		::System::Void NJCMANOGLCB(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_NJCMANOGLCB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* MFOADFOGCDP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_MFOADFOGCDP_OFFSET))(this);
		}

		::UnityEngine::Vector3 AILOENICMEJ(::UnityEngine::Vector2 PHKAJOIJFJC)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_AILOENICMEJ_OFFSET))(this, PHKAJOIJFJC);
		}

		::System::Void EFHLOCEKDMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_EFHLOCEKDMO_OFFSET))(this);
		}

		::System::Single EKPIMBPNOKH()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_EKPIMBPNOKH_OFFSET))(this);
		}

		::System::Void MGMOJEFJAOM(::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_MGMOJEFJAOM_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector3 PHDBCJKCJIN()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_PHDBCJKCJIN_OFFSET))(this);
		}

		::System::Void EBFKGGOEBIB(::NAPScrollView::DataStruct::MoveReason FAMPICFGMPM, ::UnityEngine::Vector3 JJDJCDEANEG)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::MoveReason, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_EBFKGGOEBIB_OFFSET))(this, FAMPICFGMPM, JJDJCDEANEG);
		}

		::System::Void CILLDBOBHLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO3DMODELROTATEHANDLER_CILLDBOBHLL_OFFSET))(this);
		}
	};
}
