#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x9C59220)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C58840)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x9C58960)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C590D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C58830)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryEntity_TypeDefinitionIndex = 22628;

	class TutorialQueryEntity : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::EntityQueryConfig* _queryCfg; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* ids; // 0x28
		::miHoYo::HYG::DataSharing::BbVarParams* _bbParams; // 0x30
		::System::Single range; // 0x38
		::System::UInt32 count; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_QUERYCONDITION_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITY_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
