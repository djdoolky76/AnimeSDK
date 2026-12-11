#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xCA950E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA951C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCA95300)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCA950F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA950D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryAnyNpcExchangedContactCondition_TypeDefinitionIndex = 1577;

	class TutorialQueryAnyNpcExchangedContactCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* hexiaNpcIds; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* excludeNpcIds; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* tafaNpcIds; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYANYNPCEXCHANGEDCONTACTCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
