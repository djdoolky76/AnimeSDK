#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB301BB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB301AE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xB301C50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB301AD0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB301ED0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB301AC0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryUIObject_TypeDefinitionIndex = 7091;

	class TutorialQueryUIObject : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::UnityEngine::RectTransform* _rectTransform; // 0x20
		::UnityEngine::GameObject* _gameObject; // 0x28
		::System::Int32 state; // 0x30
		::System::UInt32 tutorialKey; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_DOPREPARE_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUIOBJECT___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}
	};
}
