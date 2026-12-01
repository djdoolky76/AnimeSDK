#pragma once
#include "unitysdk/unitysdk.h"

class KLGLIBDKDCO;
namespace System { class String; }

#define MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION_RUNINNER_OFFSET UNITYSDK_OFFSET(0x142B90B0)
#define MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION_RUN_OFFSET UNITYSDK_OFFSET(0x142B9050)
#define MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x142B9390)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int EntitySendEventAction_TypeDefinitionIndex = 74150;

	class EntitySendEventAction
	{
	public:
		::System::String* EventName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION__CTOR_OFFSET))(this);
		}

		::System::Void Run(::KLGLIBDKDCO* context)
		{
			return ((::System::Void(*)(::PVOID, ::KLGLIBDKDCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION_RUN_OFFSET))(this, context);
		}

		::System::Void RunInner(::KLGLIBDKDCO* context)
		{
			return ((::System::Void(*)(::PVOID, ::KLGLIBDKDCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_ENTITYSENDEVENTACTION_RUNINNER_OFFSET))(this, context);
		}
	};
}
