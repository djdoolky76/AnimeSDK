#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerTaskFilterBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialTaskFilterData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xC44AE40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC44AFB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR__CTOR_OFFSET UNITYSDK_OFFSET(0xC44B0B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC44AFA0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTaskFilterById_Or_TypeDefinitionIndex = 12958;

	class TutorialTaskFilterById_Or : public ::miHoYo::HYG::Tutorial::TutorialTriggerTaskFilterBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialTaskFilterData*>* tasks; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR_CANTRIGGER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYID_OR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
