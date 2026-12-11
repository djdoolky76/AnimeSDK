#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xCD1E7D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD1E6B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xCD1DF00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD1DE00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD1DDF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryEntityTag_TypeDefinitionIndex = 16101;

	class TutorialQueryEntityTag : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* newTags; // 0x20
		::miHoYo::HYG::EntityQueryConfig* _queryCfg; // 0x28
		::miHoYo::HYG::DataSharing::BbVarParams* _bbParams; // 0x30
		::System::Single range; // 0x38
		::System::UInt32 count; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYENTITYTAG_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
