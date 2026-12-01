#pragma once
#include "unitysdk/unitysdk.h"

class KLGLIBDKDCO;

#define MOLEMOLE_CHESSSTATEMACHINE_SETENTITYLIFESTATETODIEEND_RUN_OFFSET UNITYSDK_OFFSET(0x1493BFB0)
#define MOLEMOLE_CHESSSTATEMACHINE_SETENTITYLIFESTATETODIEEND__CTOR_OFFSET UNITYSDK_OFFSET(0x1493C0F0)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int SetEntityLifeStateToDieEnd_TypeDefinitionIndex = 80218;

	class SetEntityLifeStateToDieEnd
	{
	public:
		::KLGLIBDKDCO* _actionContext; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_SETENTITYLIFESTATETODIEEND__CTOR_OFFSET))(this);
		}

		::System::Void Run(::KLGLIBDKDCO* context)
		{
			return ((::System::Void(*)(::PVOID, ::KLGLIBDKDCO*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_SETENTITYLIFESTATETODIEEND_RUN_OFFSET))(this, context);
		}
	};
}
