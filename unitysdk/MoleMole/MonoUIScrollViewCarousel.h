#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class MonoUITableScrollV2;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_CAROUSELSCROLLVIEWIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x17D556A0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_CAROUSELSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x17D55590)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_DODESTROY_OFFSET UNITYSDK_OFFSET(0x17D54E80)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x17D559A0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONDRAG_OFFSET UNITYSDK_OFFSET(0x17D55A40)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x17D55AD0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_REFRESHCAROUSELSETTING_OFFSET UNITYSDK_OFFSET(0x17D551E0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELACTION_OFFSET UNITYSDK_OFFSET(0x17D55170)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELMOTIONSETTING_OFFSET UNITYSDK_OFFSET(0x17D550A0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELSETTING_OFFSET UNITYSDK_OFFSET(0x17D55040)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELTIME_OFFSET UNITYSDK_OFFSET(0x17D55100)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STARTCAROUSEL_OFFSET UNITYSDK_OFFSET(0x17D55230)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STARTMOTIONCAROUSEL_OFFSET UNITYSDK_OFFSET(0x17D55380)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STOPCAROUSEL_OFFSET UNITYSDK_OFFSET(0x17D553D0)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_UPDATE_OFFSET UNITYSDK_OFFSET(0x17D54E20)
#define MOLEMOLE_MONOUISCROLLVIEWCAROUSEL__CTOR_OFFSET UNITYSDK_OFFSET(0x17D55B60)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIScrollViewCarousel_TypeDefinitionIndex = 43480;

	class MonoUIScrollViewCarousel : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MonoUITableScrollV2* scrollView; // 0x18
		::System::Single carouselTime; // 0x20
		::System::Single firstCarouselTime; // 0x24
		::System::Single exchangeDelayTime; // 0x28
		::System::Single motionSpeed; // 0x2C
		::System::Single controlMotionMaxSpeed; // 0x30
		::System::Single controlMotionAccelerate; // 0x34
		::UnityEngine::AnimationCurve* leaveLogicPosition2ViewPositionCurve; // 0x38
		::UnityEngine::AnimationCurve* enterLogicPosition2ViewPositionCurve; // 0x40
		::Foundation::Coroutine::CoroutineHandle carouselHandle; // 0x48
		::System::Int32 nowItemIndex; // 0x4C
		::System::Int32 maxItemNum; // 0x50
		::System::Boolean isDestroyed; // 0x54
		::System::Boolean isMoving; // 0x55
		::System::Byte _padding0[0x2];
		::System::Action* updateCallback; // 0x58
		::System::Action_2<::System::Int32, ::System::Int32>* changeCallback; // 0x60
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* dragBeginAction; // 0x68
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* dragAction; // 0x70
		::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* dragEndAction; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_UPDATE_OFFSET))(this);
		}

		::System::Void DoDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_DODESTROY_OFFSET))(this);
		}

		::System::Void SetCarouselSetting(::System::Int32 PILEFHAFKCE, ::System::Action_2<::System::Int32, ::System::Int32>* EKDNLKKOKOF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELSETTING_OFFSET))(this, PILEFHAFKCE, EKDNLKKOKOF);
		}

		::System::Void SetCarouselMotionSetting(::System::Int32 PILEFHAFKCE, ::System::Action* CDACKNMINCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELMOTIONSETTING_OFFSET))(this, PILEFHAFKCE, CDACKNMINCG);
		}

		::System::Void SetCarouselTime(::System::Single EGCLOLMAPFD, ::System::Single GBBLBHGJAJE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELTIME_OFFSET))(this, EGCLOLMAPFD, GBBLBHGJAJE);
		}

		::System::Void SetCarouselAction(::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* AHABIBDMBDN, ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* OKCHKMEFFKI, ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* CMMLMBAFHNI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*, ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*, ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_SETCAROUSELACTION_OFFSET))(this, AHABIBDMBDN, OKCHKMEFFKI, CMMLMBAFHNI);
		}

		::System::Void RefreshCarouselSetting(::System::Int32 PILEFHAFKCE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_REFRESHCAROUSELSETTING_OFFSET))(this, PILEFHAFKCE);
		}

		::System::Void StartCarousel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STARTCAROUSEL_OFFSET))(this);
		}

		::System::Void StartMotionCarousel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STARTMOTIONCAROUSEL_OFFSET))(this);
		}

		::System::Void StopCarousel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_STOPCAROUSEL_OFFSET))(this);
		}

		::System::Void CarouselScrollView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_CAROUSELSCROLLVIEW_OFFSET))(this);
		}

		::System::Void CarouselScrollViewImmediately(::System::Boolean KLMAKIIKPAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_CAROUSELSCROLLVIEWIMMEDIATELY_OFFSET))(this, KLMAKIIKPAA);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUISCROLLVIEWCAROUSEL_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
