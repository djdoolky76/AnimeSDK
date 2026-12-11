#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class TutorialQueryConditionBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_CLEAR_OFFSET UNITYSDK_OFFSET(0xAFB3B60)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xAFB3D20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFB3E50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xAFB3860)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_SETNODE_OFFSET UNITYSDK_OFFSET(0xAFB3A30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB3C90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xAFB3840)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xAFB3A20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFB3850)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xAFB3820)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_SETNODE_OFFSET UNITYSDK_OFFSET(0xAFB3830)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialConditionTriggered_TypeDefinitionIndex = 5735;

	class TutorialConditionTriggered : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialQueryConditionBase*>* conditions; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_SETNODE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* FAD5207992A0C92B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_SETNODE_OFFSET))(this, FAD5207992A0C92B);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_CLEAR_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONTRIGGERED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
