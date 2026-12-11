#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/ActionEventType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC621990)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC621A40)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC6217D0)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC621980)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC6217C0)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC621A30)
#define MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC6217B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int KeyPressedCondition_TypeDefinitionIndex = 13519;

	class KeyPressedCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::String* action; // 0x20
		::miHoYo::HYG::Input::ActionEventType eventType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_KEYPRESSEDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
