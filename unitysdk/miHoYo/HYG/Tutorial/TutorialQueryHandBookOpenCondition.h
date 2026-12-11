#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialModule_HandBookOpenBy.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x8A1D6C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A1D860)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x8A1D6D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8A1D6B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A1D6A0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryHandBookOpenCondition_TypeDefinitionIndex = 20178;

	class TutorialQueryHandBookOpenCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialModule_HandBookOpenBy handBookOpenBy; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYHANDBOOKOPENCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
