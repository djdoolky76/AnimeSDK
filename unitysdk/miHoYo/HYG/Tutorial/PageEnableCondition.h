#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBCA6C70)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA6D40)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xBCA6A80)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA6C50)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xBCA6C40)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA6E10)
#define MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xBCA6C60)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int PageEnableCondition_TypeDefinitionIndex = 10407;

	class PageEnableCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::String* panelPath; // 0x20
		::System::String* pagePath; // 0x28
		::System::UInt32 pageHash; // 0x30
		::System::Boolean checkAnimation; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_PAGEENABLECONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
