#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC9CB460)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9CB350)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC9CB590)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CB500)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC9CB340)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9CB450)
#define MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC9CB330)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int ItemAddByIDCondition_TypeDefinitionIndex = 15149;

	class ItemAddByIDCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* ids; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_DOPREPARE_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_ITEMADDBYIDCONDITION_INTERNALTICK_OFFSET))(this);
		}
	};
}
