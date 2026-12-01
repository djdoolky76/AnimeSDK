#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class JJDKJIACKOK;
class MonoUITableScrollV2;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_POINTERCLICKFORWARDER_ACEMECOMJBI_OFFSET UNITYSDK_OFFSET(0x17D5BB80)
#define MOLEMOLE_POINTERCLICKFORWARDER_ATTACHTOSCROLLVIEWVIEWPORT_OFFSET UNITYSDK_OFFSET(0x17D5B0B0)
#define MOLEMOLE_POINTERCLICKFORWARDER_BHPDGPNDBJP_OFFSET UNITYSDK_OFFSET(0x17D5BDD0)
#define MOLEMOLE_POINTERCLICKFORWARDER_LGCABLONNNG_OFFSET UNITYSDK_OFFSET(0x17D5B860)
#define MOLEMOLE_POINTERCLICKFORWARDER_NNOKOALLFBJ_OFFSET UNITYSDK_OFFSET(0x17D5BEE0)
#define MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x17D5ADA0)
#define MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x17D5AE00)
#define MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x17D5AE50)
#define MOLEMOLE_POINTERCLICKFORWARDER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D5BE90)

namespace MoleMole
{
	inline static constexpr unsigned int PointerClickForwarder_TypeDefinitionIndex = 52864;

	class PointerClickForwarder : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* OnClick; // 0x18
		::System::Boolean JGGODIAEKCL; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		static ::JJDKJIACKOK* AttachToScrollViewViewport(::MonoUITableScrollV2* MDLKMNGAIGK, ::System::Action* DNOHMBPMGJI)
		{
			return ((::JJDKJIACKOK*(*)(::MonoUITableScrollV2*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_ATTACHTOSCROLLVIEWVIEWPORT_OFFSET))(MDLKMNGAIGK, DNOHMBPMGJI);
		}

		static ::MoleMole::PointerClickForwarder* ACEMECOMJBI(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Action* DNOHMBPMGJI)
		{
			return ((::MoleMole::PointerClickForwarder*(*)(::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_ACEMECOMJBI_OFFSET))(GMMOMGHMCJI, DNOHMBPMGJI);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BHPDGPNDBJP(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Transform* FKGELHNAGCC)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_BHPDGPNDBJP_OFFSET))(FLMBHOFPEPN, FKGELHNAGCC);
		}

		static ::System::Boolean LGCABLONNNG(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_LGCABLONNNG_OFFSET))(GMMOMGHMCJI);
		}

		static ::System::Void NNOKOALLFBJ(::UnityEngine::Transform* FMFNCMCILOL, ::UnityEngine::Transform* LLPKDEGKKHE, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EFLDMFCPIEJ)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_POINTERCLICKFORWARDER_NNOKOALLFBJ_OFFSET))(FMFNCMCILOL, LLPKDEGKKHE, EFLDMFCPIEJ);
		}
	};
}
