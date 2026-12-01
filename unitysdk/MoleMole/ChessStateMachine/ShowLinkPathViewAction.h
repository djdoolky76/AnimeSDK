#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ChessStateMachine/TextureSheetConfigAction.h"

class BEIKOIGLGJF;

#define MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION_RUN_OFFSET UNITYSDK_OFFSET(0x1AAF6260)
#define MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF6D20)
#define MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION___BASE_RUN_OFFSET UNITYSDK_OFFSET(0x1AAF6D30)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int ShowLinkPathViewAction_TypeDefinitionIndex = 73802;

	class ShowLinkPathViewAction : public ::MoleMole::ChessStateMachine::TextureSheetConfigAction
	{
	public:
		::System::Boolean IsShowPathFinished; // 0x38
		::System::Boolean IsShowPath; // 0x39
		::System::Boolean IsShowPathStamina; // 0x3A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION__CTOR_OFFSET))(this);
		}

		::System::Void Run(::BEIKOIGLGJF* context)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION_RUN_OFFSET))(this, context);
		}

		::System::Void __base_Run(::BEIKOIGLGJF* P0)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_SHOWLINKPATHVIEWACTION___BASE_RUN_OFFSET))(this, P0);
		}
	};
}
