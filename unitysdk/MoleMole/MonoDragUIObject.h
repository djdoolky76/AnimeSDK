#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoDragUIObject_BLDHEAHJCKB.h"
#include "unitysdk/MoleMole/MonoDragUIObject_EIGOEFAAICG.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class MonoDragUIObject_EGEDFGLNCJH; }
namespace MoleMole { class MonoDragUIObject_FFCMNJEMBKJ; }
namespace MoleMole { class MonoDragUIObject_IFONJCNOGJA; }
namespace MoleMole { class MonoDragUIObject_JADINBFAGCI; }
namespace MoleMole { class MonoDragUIObject_JPAIGKJILKJ; }
namespace MoleMole { class MonoDragUIObject_KCFFJPJDLDP; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_MONODRAGUIOBJECT_GET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x17D350C0)
#define MOLEMOLE_MONODRAGUIOBJECT_INIT_OFFSET UNITYSDK_OFFSET(0x17D35130)
#define MOLEMOLE_MONODRAGUIOBJECT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x17D356C0)
#define MOLEMOLE_MONODRAGUIOBJECT_ONDRAG_OFFSET UNITYSDK_OFFSET(0x17D35930)
#define MOLEMOLE_MONODRAGUIOBJECT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x17D35A90)
#define MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x17D358D0)
#define MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x17D35760)
#define MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x17D35880)
#define MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x17D357D0)
#define MOLEMOLE_MONODRAGUIOBJECT_REGBEGINDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35190)
#define MOLEMOLE_MONODRAGUIOBJECT_REGCLCIKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35230)
#define MOLEMOLE_MONODRAGUIOBJECT_REGDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D351E0)
#define MOLEMOLE_MONODRAGUIOBJECT_REGENDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35530)
#define MOLEMOLE_MONODRAGUIOBJECT_REGLONGPRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35330)
#define MOLEMOLE_MONODRAGUIOBJECT_REGONBOUNDBACK_OFFSET UNITYSDK_OFFSET(0x17D35430)
#define MOLEMOLE_MONODRAGUIOBJECT_REMOVECLCIKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35280)
#define MOLEMOLE_MONODRAGUIOBJECT_REMOVEENDDRAGCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35580)
#define MOLEMOLE_MONODRAGUIOBJECT_REMOVELONGPRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x17D35380)
#define MOLEMOLE_MONODRAGUIOBJECT_REMOVEONBOUNDBACK_OFFSET UNITYSDK_OFFSET(0x17D35480)
#define MOLEMOLE_MONODRAGUIOBJECT_RESET_OFFSET UNITYSDK_OFFSET(0x17D35B30)
#define MOLEMOLE_MONODRAGUIOBJECT_SETDRAGSTATE_OFFSET UNITYSDK_OFFSET(0x17D35CC0)
#define MOLEMOLE_MONODRAGUIOBJECT_SETLOINGPRESSINTEVAL_OFFSET UNITYSDK_OFFSET(0x17D350D0)
#define MOLEMOLE_MONODRAGUIOBJECT_UPDATE_OFFSET UNITYSDK_OFFSET(0x17D35630)
#define MOLEMOLE_MONODRAGUIOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D35D10)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDragUIObject_TypeDefinitionIndex = 82073;

	class MonoDragUIObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoDragUIObject_IFONJCNOGJA* BKBMMGGAGMG; // 0x18
		::MoleMole::MonoDragUIObject_KCFFJPJDLDP* BDLLFJBKPEP; // 0x20
		::MoleMole::MonoDragUIObject_JPAIGKJILKJ* EANJAHEBAEI; // 0x28
		::MoleMole::MonoDragUIObject_JADINBFAGCI* AKBGEHBADIO; // 0x30
		::MoleMole::MonoDragUIObject_EGEDFGLNCJH* BKCJAOCGLKK; // 0x38
		::MoleMole::MonoDragUIObject_FFCMNJEMBKJ* BCJGILNLCIK; // 0x40
		::System::Boolean IsReset; // 0x48
		::System::Byte _padding0[0x7];
		::UnityEngine::RectTransform* dragObject; // 0x50
		::System::Boolean FollowMous; // 0x58
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 CFKGNLMHNHJ; // 0x5C
		::System::Boolean enableDrag; // 0x64
		::System::Byte _padding2[0x3];
		::System::Single longPressInteval; // 0x68
		::System::Single BCFKDPNEGBM; // 0x6C
		::MoleMole::MonoDragUIObject_BLDHEAHJCKB IDAPKJCMAMN; // 0x70
		::MoleMole::MonoDragUIObject_EIGOEFAAICG FFCOADANMNC; // 0x74
		::UnityEngine::Vector2 FAKFPOOOGEG; // 0x78
		::System::Boolean ODJNHLNHGGH; // 0x80
		::System::Byte _padding3[0x7];
		::Il2CppArray<::System::Object*>* BMGHOAPOMMH; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_ExtraData()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_GET_EXTRADATA_OFFSET))(this);
		}

		::System::Void SetLoingPressInteval(::System::Single NBEGCDAHBFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_SETLOINGPRESSINTEVAL_OFFSET))(this, NBEGCDAHBFN);
		}

		::System::Void Init(::Il2CppArray<::System::Object*>* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_INIT_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Void RegBeginDragCallback(::MoleMole::MonoDragUIObject_IFONJCNOGJA* ANNFKDADBEA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_IFONJCNOGJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGBEGINDRAGCALLBACK_OFFSET))(this, ANNFKDADBEA);
		}

		::System::Void RegDragCallback(::MoleMole::MonoDragUIObject_KCFFJPJDLDP* JMEKNENNGCJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_KCFFJPJDLDP*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGDRAGCALLBACK_OFFSET))(this, JMEKNENNGCJ);
		}

		::System::Void RegClcikCallback(::MoleMole::MonoDragUIObject_JADINBFAGCI* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_JADINBFAGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGCLCIKCALLBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RemoveClcikCallback(::MoleMole::MonoDragUIObject_JADINBFAGCI* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_JADINBFAGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REMOVECLCIKCALLBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RegLongPressCallBack(::MoleMole::MonoDragUIObject_EGEDFGLNCJH* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_EGEDFGLNCJH*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGLONGPRESSCALLBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RemoveLongPressCallBack(::MoleMole::MonoDragUIObject_EGEDFGLNCJH* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_EGEDFGLNCJH*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REMOVELONGPRESSCALLBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RegOnBoundBack(::MoleMole::MonoDragUIObject_FFCMNJEMBKJ* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_FFCMNJEMBKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGONBOUNDBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RemoveOnBoundBack(::MoleMole::MonoDragUIObject_FFCMNJEMBKJ* NKNMOOEOGIA)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_FFCMNJEMBKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REMOVEONBOUNDBACK_OFFSET))(this, NKNMOOEOGIA);
		}

		::System::Void RegEndDragCallback(::MoleMole::MonoDragUIObject_JPAIGKJILKJ* CPMLCCFDCLP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_JPAIGKJILKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REGENDDRAGCALLBACK_OFFSET))(this, CPMLCCFDCLP);
		}

		::System::Void RemoveEndDragCallback(::MoleMole::MonoDragUIObject_JPAIGKJILKJ* CPMLCCFDCLP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoDragUIObject_JPAIGKJILKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_REMOVEENDDRAGCALLBACK_OFFSET))(this, CPMLCCFDCLP);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_UPDATE_OFFSET))(this);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONBEGINDRAG_OFFSET))(this, OFDHKIEKLCK);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERENTER_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONDRAG_OFFSET))(this, OFDHKIEKLCK);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* OFDHKIEKLCK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_ONENDDRAG_OFFSET))(this, OFDHKIEKLCK);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_RESET_OFFSET))(this);
		}

		::System::Void SetDragState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODRAGUIOBJECT_SETDRAGSTATE_OFFSET))(this);
		}
	};
}
