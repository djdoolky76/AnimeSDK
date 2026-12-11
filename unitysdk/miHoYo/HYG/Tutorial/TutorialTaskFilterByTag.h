#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerTaskFilterBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialTaskTagFilterData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xC14FF10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC150070)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC14FE70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC14FF00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTaskFilterByTag_TypeDefinitionIndex = 11742;

	class TutorialTaskFilterByTag : public ::miHoYo::HYG::Tutorial::TutorialTriggerTaskFilterBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialTaskTagFilterData*>* taskTags; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG_CANTRIGGER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
