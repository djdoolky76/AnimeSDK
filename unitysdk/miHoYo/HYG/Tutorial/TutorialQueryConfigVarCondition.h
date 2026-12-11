#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6DDE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xAB6DEE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6DDC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6DDD0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryConfigVarCondition_TypeDefinitionIndex = 4307;

	class TutorialQueryConfigVarCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ConfigVar; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONFIGVARCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
