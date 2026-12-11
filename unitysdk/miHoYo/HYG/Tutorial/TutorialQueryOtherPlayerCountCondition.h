#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xC1098B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1097F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xC1098C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC1099A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC109A00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryOtherPlayerCountCondition_TypeDefinitionIndex = 11576;

	class TutorialQueryOtherPlayerCountCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _entities; // 0x20
		::System::UInt32 count; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYOTHERPLAYERCOUNTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
