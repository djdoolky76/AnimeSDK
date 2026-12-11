#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class GetPosByAnchorPoint; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD4BC1F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4BC0C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD4BBDE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4BC210)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4BC200)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerArea_TypeDefinitionIndex = 18735;

	class TutorialQueryPlayerArea : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::GetPosByAnchorPoint* position; // 0x20
		::miHoYo::HYG::AI::SelectSceneInfo* initSceneRule; // 0x28
		::UnityEngine::Quaternion targetQuaternion; // 0x30
		::UnityEngine::Vector3 targetPos; // 0x40
		::System::Single radius; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERAREA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
