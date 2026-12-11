#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Tutorial { class FocusStableData; }
namespace miHoYo::HYG::Tutorial { class ForceTutorialData; }
namespace miHoYo::HYG::Tutorial { class TutorialTipWeakFocus; }
namespace miHoYo::HYG::Tutorial { class UILayerUpData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ADDCANVAS_OFFSET UNITYSDK_OFFSET(0xA45B700)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_CLEAR_OFFSET UNITYSDK_OFFSET(0xA45C650)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_COPYCALE_OFFSET UNITYSDK_OFFSET(0xA45BB10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_DELCANVAS_OFFSET UNITYSDK_OFFSET(0xA45B920)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_GETFOCUSSORTINGORDER_OFFSET UNITYSDK_OFFSET(0xA45B5D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA45C500)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA45CD10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA45C970)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONTUTORIALUIELEMENTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xA45C0D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETDATA_1_OFFSET UNITYSDK_OFFSET(0xA45CB50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETDATA_OFFSET UNITYSDK_OFFSET(0xA45BED0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETFOCUSACTIVE_OFFSET UNITYSDK_OFFSET(0xA45B470)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_UPDATELAYERUPGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xA45AEC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_UPDATE_OFFSET UNITYSDK_OFFSET(0xA45A3B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0xA45BE10)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFocusFollow_TypeDefinitionIndex = 24946;

	class TutorialFocusFollow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* target; // 0x20
		::UnityEngine::GameObject* targetGameObject; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::RectTransform*>* layerUpTargets; // 0x30
		::UnityEngine::RectTransform* focusTransform; // 0x38
		::UnityEngine::GameObject* focusGameObject; // 0x40
		::UnityEngine::RectTransform* holeTransform; // 0x48
		::System::Boolean follow; // 0x50
		::System::Byte _padding0[0x3];
		::System::UInt32 tutorialKey; // 0x54
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::UILayerUpData*>* allUILayerUpData; // 0x58
		::UnityEngine::Vector2 framePosOffset; // 0x60
		::UnityEngine::Vector2 frameSizeOffset; // 0x68
		::System::Boolean checkFocusStable; // 0x70
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::Tutorial::FocusStableData* focusStableData; // 0x78
		::System::Boolean blockScroll; // 0x80
		::System::Boolean blockClick; // 0x81
		::System::Boolean needAddCanvas; // 0x82
		::System::Boolean digAHole; // 0x83
		::System::Boolean isFocusActive; // 0x84
		::System::Byte _padding2[0x3];
		::System::Action* onFocusActive; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_UPDATE_OFFSET))(this);
		}

		::System::Void DelCanvas(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_DELCANVAS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void SetData(::miHoYo::HYG::Tutorial::TutorialTipWeakFocus* AB86B43DFE29D347, ::System::Action* EE424D645DA783ED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialTipWeakFocus*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETDATA_OFFSET))(this, AB86B43DFE29D347, EE424D645DA783ED);
		}

		::System::Void AddCanvas(::UnityEngine::GameObject* E6305A864FEE47A4, ::System::Boolean B3DDFBB1E65AC32B, ::System::Boolean E68D9A5C15F16B73, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ADDCANVAS_OFFSET))(this, E6305A864FEE47A4, B3DDFBB1E65AC32B, E68D9A5C15F16B73, B85D74BA09C7BCB4);
		}

		::System::Void OnTutorialUIElementDeactive(::System::Object* E03BCDB8D79ECB04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONTUTORIALUIELEMENTDEACTIVE_OFFSET))(this, E03BCDB8D79ECB04);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetFocusActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETFOCUSACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void CopyCale(::UnityEngine::Transform* FF234AD3F764F6AB, ::UnityEngine::Transform* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_COPYCALE_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702);
		}

		::System::Int32 GetFocusSortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_GETFOCUSSORTINGORDER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateLayerUpGameObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_UPDATELAYERUPGAMEOBJECT_OFFSET))(this);
		}

		::System::Void SetData_1(::miHoYo::HYG::Tutorial::ForceTutorialData* AB86B43DFE29D347, ::System::Action* EE424D645DA783ED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::ForceTutorialData*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_SETDATA_1_OFFSET))(this, AB86B43DFE29D347, EE424D645DA783ED);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_CLEAR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFOCUSFOLLOW_ONDISABLE_OFFSET))(this);
		}
	};
}
