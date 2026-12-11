#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xC2CCE30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CD340)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_ISRECTTRANSFORMINSCREEN_OFFSET UNITYSDK_OFFSET(0xC2CD0D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xC2CCE40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CD490)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2CCD90)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryUIObjectInScreen_TypeDefinitionIndex = 12212;

	class TutorialQueryUIObjectInScreen : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::UnityEngine::RectTransform* _rectTransform; // 0x20
		::UnityEngine::GameObject* _gameObject; // 0x28
		::System::UInt32 tutorialKey; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsRectTransformInScreen(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Boolean(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECTINSCREEN_ISRECTTRANSFORMINSCREEN_OFFSET))(BA9352B13B97C512);
		}
	};
}
