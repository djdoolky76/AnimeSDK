#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKCMDLBBGGP.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COMMONSKILLSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x16E6C650)

namespace MoleMole
{
	inline static constexpr unsigned int InteractionPointSubsystem_CommonSkillSlot_TypeDefinitionIndex = 85966;

	class InteractionPointSubsystem_CommonSkillSlot : public ::System::Object
	{
	public:
		::System::String* Tag; // 0x10
		::System::Boolean Requested; // 0x18
		::System::Boolean Pushed; // 0x19
		::System::Byte _padding0[0x2];
		::KKCMDLBBGGP SourceType; // 0x1C
		::ONLKCNNAGKP SkillType; // 0x20

		::System::Void _ctor(::KKCMDLBBGGP sourceType, ::System::String* tag, ::ONLKCNNAGKP skillType)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP, ::System::String*, ::ONLKCNNAGKP))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COMMONSKILLSLOT__CTOR_OFFSET))(this, sourceType, tag, skillType);
		}
	};
}
