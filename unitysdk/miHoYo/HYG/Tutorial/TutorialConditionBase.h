#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class RuntimeTutorialNodeBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xC2A5480)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC283E40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_SETNODE_OFFSET UNITYSDK_OFFSET(0xC2A53C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2A5470)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialConditionBase_TypeDefinitionIndex = 12151;

	class TutorialConditionBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* _node; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE__CTOR_OFFSET))(this);
		}

		::System::Void SetNode(::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase* FAD5207992A0C92B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_SETNODE_OFFSET))(this, FAD5207992A0C92B);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALCONDITIONBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
