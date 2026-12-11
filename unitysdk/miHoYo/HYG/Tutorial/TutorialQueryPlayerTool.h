#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xC283C90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC283CA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xC283EE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC284150)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2841A0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerTool_TypeDefinitionIndex = 12119;

	class TutorialQueryPlayerTool : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* toolIds; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERTOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
