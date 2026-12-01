#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIRigidbody_PlayAnimationInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class BoxCollider2D; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class FixedJoint2D; }
namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine { class TargetJoint2D; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UIRIGIDBODY_ADDFORCE_OFFSET UNITYSDK_OFFSET(0x18FC64A0)
#define MOLEMOLE_UIRIGIDBODY_AWAKE_OFFSET UNITYSDK_OFFSET(0x18FCAB20)
#define MOLEMOLE_UIRIGIDBODY_BEGINDRAGLOGIC_OFFSET UNITYSDK_OFFSET(0x18FC72A0)
#define MOLEMOLE_UIRIGIDBODY_BIHNBJGIOBL_OFFSET UNITYSDK_OFFSET(0x18FCD880)
#define MOLEMOLE_UIRIGIDBODY_COPEAICBJJD_OFFSET UNITYSDK_OFFSET(0x18FC62D0)
#define MOLEMOLE_UIRIGIDBODY_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x18FCEFA0)
#define MOLEMOLE_UIRIGIDBODY_DISABLEMUSIC_OFFSET UNITYSDK_OFFSET(0x18FCC2F0)
#define MOLEMOLE_UIRIGIDBODY_DRAGLOGIC_OFFSET UNITYSDK_OFFSET(0x18FC91B0)
#define MOLEMOLE_UIRIGIDBODY_ECNJOOJBBDK_OFFSET UNITYSDK_OFFSET(0x18FC9B60)
#define MOLEMOLE_UIRIGIDBODY_EHDOEIOFMED_OFFSET UNITYSDK_OFFSET(0x18FCD870)
#define MOLEMOLE_UIRIGIDBODY_ENDDRAGLOGIC_OFFSET UNITYSDK_OFFSET(0x18FC6A90)
#define MOLEMOLE_UIRIGIDBODY_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x18FCB640)
#define MOLEMOLE_UIRIGIDBODY_FNAFMDEFGJB_OFFSET UNITYSDK_OFFSET(0x18FC7AF0)
#define MOLEMOLE_UIRIGIDBODY_GETMASS_OFFSET UNITYSDK_OFFSET(0x18FC6520)
#define MOLEMOLE_UIRIGIDBODY_GET_DRAGING_OFFSET UNITYSDK_OFFSET(0x18FC5EF0)
#define MOLEMOLE_UIRIGIDBODY_GIIPEOMFJDI_OFFSET UNITYSDK_OFFSET(0x18FCDE50)
#define MOLEMOLE_UIRIGIDBODY_IPCOLHCEHFH_OFFSET UNITYSDK_OFFSET(0x18FCA9B0)
#define MOLEMOLE_UIRIGIDBODY_KCFNGPIHNIJ_OFFSET UNITYSDK_OFFSET(0x18FCC070)
#define MOLEMOLE_UIRIGIDBODY_KKLJKIAAANF_OFFSET UNITYSDK_OFFSET(0x18FC8A00)
#define MOLEMOLE_UIRIGIDBODY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x18FCAA90)
#define MOLEMOLE_UIRIGIDBODY_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x18FCF030)
#define MOLEMOLE_UIRIGIDBODY_MCOKLFDKJOP_OFFSET UNITYSDK_OFFSET(0x18FC9DA0)
#define MOLEMOLE_UIRIGIDBODY_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x18FCD920)
#define MOLEMOLE_UIRIGIDBODY_NNFILLAIENF_OFFSET UNITYSDK_OFFSET(0x18FC9CF0)
#define MOLEMOLE_UIRIGIDBODY_OFJMOMACOEI_OFFSET UNITYSDK_OFFSET(0x18FCD9B0)
#define MOLEMOLE_UIRIGIDBODY_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x18FCAA30)
#define MOLEMOLE_UIRIGIDBODY_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x18FC70C0)
#define MOLEMOLE_UIRIGIDBODY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18FCD020)
#define MOLEMOLE_UIRIGIDBODY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18FCCFA0)
#define MOLEMOLE_UIRIGIDBODY_ONDRAG_OFFSET UNITYSDK_OFFSET(0x18FC8FC0)
#define MOLEMOLE_UIRIGIDBODY_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x18FCAAD0)
#define MOLEMOLE_UIRIGIDBODY_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x18FC5F00)
#define MOLEMOLE_UIRIGIDBODY_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x18FC6580)
#define MOLEMOLE_UIRIGIDBODY_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x18FC6A30)
#define MOLEMOLE_UIRIGIDBODY_RESETANGLE_OFFSET UNITYSDK_OFFSET(0x18FCD290)
#define MOLEMOLE_UIRIGIDBODY_SETDRAGANCHOR_OFFSET UNITYSDK_OFFSET(0x18FC6790)
#define MOLEMOLE_UIRIGIDBODY_TRYTRIGGERCLICK_OFFSET UNITYSDK_OFFSET(0x18FC5F60)
#define MOLEMOLE_UIRIGIDBODY__CTOR_OFFSET UNITYSDK_OFFSET(0x18FCD610)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbody_TypeDefinitionIndex = 74099;

	class UIRigidbody : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		::System::Single ClickForceMax; // 0x18
		::System::Single ClickForceMin; // 0x1C
		::System::Single ClickForceLeftOrRight; // 0x20
		::System::Single ClickCD; // 0x24
		::System::Single CHJDJJBKMOF; // 0x28
		::System::Byte _padding0[0x4];
		::MoleMole::UIRigidbody_PlayAnimationInfo* ClickAnimationClip; // 0x30
		::System::Boolean EnableDrag; // 0x38
		::System::Boolean SimpleDrag; // 0x39
		::System::Boolean GHANKMDCDAA; // 0x3A
		::System::Boolean OPBOBLALGEG; // 0x3B
		::System::Single DragFrequency; // 0x3C
		::System::Single DragMaxRadius; // 0x40
		::System::Boolean DragAdapterScreen; // 0x44
		::System::Boolean EnableDragAngleRange; // 0x45
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 DragAngleRange; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* DragAnimationClip; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* ExDragAnimationClip; // 0x58
		::System::Single MaxAnimationLength; // 0x60
		::System::Boolean FixedAnimationLength; // 0x64
		::System::Byte _padding2[0x3];
		::System::String* PlayAnimationInfoTag; // 0x68
		::System::Boolean DisableWhenTagMismatch; // 0x70
		::System::Byte _padding3[0x3];
		::System::Int32 GKMJOABHDLB; // 0x74
		::System::Collections::Generic::List_1<::UnityEngine::BoxCollider2D*>* HAKOJPKDFCP; // 0x78
		::System::Single BACIPMJHODB; // 0x80
		::System::Single BLPJPIDNAJI; // 0x84
		::UnityEngine::Transform* DragFixedTransform; // 0x88
		::MoleMole::UIRigidbody* RootRigidbody; // 0x90
		::UnityEngine::Transform* DragAnchorTransform; // 0x98
		::System::Single DefaultFixFrequency; // 0xA0
		::System::Int32 FrequencyCount; // 0xA4
		::UnityEngine::AnimationCurve* FixedDampingCurve; // 0xA8
		::System::Single FixedDampingDuration; // 0xB0
		::System::Byte _padding4[0x4];
		::UnityEngine::TargetJoint2D* BHGHJJKBKIE; // 0xB8
		::UnityEngine::FixedJoint2D* NENAPDDBDJM; // 0xC0
		::UnityEngine::Vector2 JNOJIMKCOKN; // 0xC8
		::UnityEngine::Vector3 AICPCLFPIPP; // 0xD0
		::System::Single GKFJKKHGJPL; // 0xDC
		::UnityEngine::Coroutine* PAMIJAKMOBC; // 0xE0
		::System::Collections::Generic::List_1<::UnityEngine::Coroutine*>* BOKCFNMFBNC; // 0xE8
		::UnityEngine::TargetJoint2D* LFPKPFGPKKH; // 0xF0
		::System::String* ClickAudioEventName; // 0xF8
		::System::String* DragStartAudioEventName; // 0x100
		::System::String* DragEndAudioEventName; // 0x108
		::System::String* DragProcessAudioRTPCName; // 0x110
		::System::UInt32 KFGHBKCBDGO; // 0x118
		::System::Boolean Interactable; // 0x11C
		::System::Byte _padding5[0x3];
		::DG::Tweening::Tweener* IGJOFJDPGNC; // 0x120
		::UnityEngine::Rigidbody2D* LNNLJJGHBAH; // 0x128
		::System::Collections::Generic::List_1<::MoleMole::UIRigidbody*>* FMBGJOJJIHN; // 0x130
		::Il2CppArray<::UnityEngine::Vector3>* CEPJHAOOBFN; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Draging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_GET_DRAGING_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Boolean TryTriggerClick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_TRYTRIGGERCLICK_OFFSET))(this);
		}

		::System::Void AddForce(::UnityEngine::Vector2 PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ADDFORCE_OFFSET))(this, PLLKPHJAIAN);
		}

		::System::Single GetMass()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_GETMASS_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void SetDragAnchor(::UnityEngine::Vector2 AKLDAPPMNEC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_SETDRAGANCHOR_OFFSET))(this, AKLDAPPMNEC);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void BeginDragLogic(::UnityEngine::Vector3 OFPKANOIGHM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_BEGINDRAGLOGIC_OFFSET))(this, OFPKANOIGHM);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::UnityEngine::Vector3 DragLogic(::UnityEngine::Vector3 LCDMDBPLHLN)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_DRAGLOGIC_OFFSET))(this, LCDMDBPLHLN);
		}

		::System::Void EndDragLogic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ENDDRAGLOGIC_OFFSET))(this);
		}

		::System::Void OnApplicationFocus(::System::Boolean BKFGACNPGLK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONAPPLICATIONFOCUS_OFFSET))(this, BKFGACNPGLK);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_AWAKE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void DisableMusic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_DISABLEMUSIC_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ONDESTROY_OFFSET))(this);
		}

		::System::Void ResetAngle(::System::Single IIJILLBLPPG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_RESETANGLE_OFFSET))(this, IIJILLBLPPG);
		}

		::System::Void EHDOEIOFMED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_EHDOEIOFMED_OFFSET))(this);
		}

		::System::Void MCOKLFDKJOP(::System::Single ALNOCOGKAHE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_MCOKLFDKJOP_OFFSET))(this, ALNOCOGKAHE);
		}

		::System::Collections::IEnumerator* BIHNBJGIOBL(::System::Single LGNAEJNKFLN)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_BIHNBJGIOBL_OFFSET))(this, LGNAEJNKFLN);
		}

		::System::Void MJANMCIGDEN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_MJANMCIGDEN_OFFSET))(this);
		}

		::System::Void OFJMOMACOEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_OFJMOMACOEI_OFFSET))(this);
		}

		::System::Void FNAFMDEFGJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_FNAFMDEFGJB_OFFSET))(this);
		}

		::System::Boolean KCFNGPIHNIJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_KCFNGPIHNIJ_OFFSET))(this);
		}

		::UnityEngine::TargetJoint2D* ECNJOOJBBDK()
		{
			return ((::UnityEngine::TargetJoint2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_ECNJOOJBBDK_OFFSET))(this);
		}

		::System::Single GIIPEOMFJDI(::UnityEngine::Vector3 FAMGHBDOHFM)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_GIIPEOMFJDI_OFFSET))(this, FAMGHBDOHFM);
		}

		::System::Collections::IEnumerator* IPCOLHCEHFH()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_IPCOLHCEHFH_OFFSET))(this);
		}

		::System::Single NNFILLAIENF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_NNFILLAIENF_OFFSET))(this);
		}

		::UnityEngine::Vector3 KKLJKIAAANF(::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Boolean DPGOAOHLIDF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_KKLJKIAAANF_OFFSET))(this, FAMGHBDOHFM, DPGOAOHLIDF);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_DGOPHPDMBAJ_OFFSET))(this);
		}

		::UnityEngine::Rigidbody2D* COPEAICBJJD()
		{
			return ((::UnityEngine::Rigidbody2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_COPEAICBJJD_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODY_MBBEMCLONGF_OFFSET))(this);
		}
	};
}
