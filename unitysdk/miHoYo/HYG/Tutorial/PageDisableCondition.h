#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBB36CF0)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB36DC0)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xBB36AF0)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBB36CD0)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBB36CE0)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB36E80)
#define MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xBB36CC0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int PageDisableCondition_TypeDefinitionIndex = 9966;

	class PageDisableCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::String* panelPath; // 0x20
		::System::String* pagePath; // 0x28
		::System::UInt32 pageHash; // 0x30
		::System::Boolean isShowing; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEDISABLECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
