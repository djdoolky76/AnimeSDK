#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ChessStateMachine/StateMachineAction.h"
#include "unitysdk/MoleMole/PieceModelAnimType.h"

class BEIKOIGLGJF;
class EPMAEMHNBDJ;
class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfig; }
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfigGroup; }
namespace MoleMole::HollowChessboard::ChessboardView { class ChessPieceLocalMoveEffect; }
namespace System { class Action; }

#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_ACTIONOVER_OFFSET UNITYSDK_OFFSET(0x142BA310)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_BUILDLOCALMOVEEFFECT_OFFSET UNITYSDK_OFFSET(0x142B9710)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_CHECKISBIGTVMOVE_OFFSET UNITYSDK_OFFSET(0x142B9640)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_DORISEORSINKBYCONFIG_OFFSET UNITYSDK_OFFSET(0x142B97B0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_FORCESTOP_OFFSET UNITYSDK_OFFSET(0x142BA1B0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GETCHANGESTRUCTCONFIG_1_OFFSET UNITYSDK_OFFSET(0x142BA0E0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GETCHANGESTRUCTCONFIG_OFFSET UNITYSDK_OFFSET(0x142B9AA0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x142BA360)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_ONSTOP_OFFSET UNITYSDK_OFFSET(0x142BA230)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_RUNINNER_OFFSET UNITYSDK_OFFSET(0x142B95E0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_RUN_OFFSET UNITYSDK_OFFSET(0x142B93B0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_STOP_OFFSET UNITYSDK_OFFSET(0x142BA1F0)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x142BA370)
#define MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION___BASE_ACTIONOVER_OFFSET UNITYSDK_OFFSET(0x142BA380)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int LocalMoveAnimAction_TypeDefinitionIndex = 43713;

	class LocalMoveAnimAction : public ::MoleMole::ChessStateMachine::StateMachineAction
	{
	public:
		::MoleMole::PieceModelAnimType animType; // 0x28
		::System::Boolean ForceCloseMultipleDisplay; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION__CTOR_OFFSET))(this);
		}

		::System::Void Run(::BEIKOIGLGJF* context)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_RUN_OFFSET))(this, context);
		}

		static ::System::Void RunInner(::EPMAEMHNBDJ* chessPieceProxy, ::MoleMole::PieceModelAnimType animType, ::System::Action* onEnd, ::System::Boolean forceCloseMultipleDisplay)
		{
			return ((::System::Void(*)(::EPMAEMHNBDJ*, ::MoleMole::PieceModelAnimType, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_RUNINNER_OFFSET))(chessPieceProxy, animType, onEnd, forceCloseMultipleDisplay);
		}

		static ::System::Boolean CheckIsBigTVMove(::FNCAJPKKGHO* chessPiece3dModel, ::MoleMole::PieceModelAnimType pieceModelAnimType)
		{
			return ((::System::Boolean(*)(::FNCAJPKKGHO*, ::MoleMole::PieceModelAnimType))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_CHECKISBIGTVMOVE_OFFSET))(chessPiece3dModel, pieceModelAnimType);
		}

		static ::MoleMole::HollowChessboard::ChessboardView::ChessPieceLocalMoveEffect* BuildLocalMoveEffect(::MoleMole::PieceModelAnimType animType, ::System::Boolean forceCloseMultipleDisplay, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* config, ::System::Action* onEnd)
		{
			return ((::MoleMole::HollowChessboard::ChessboardView::ChessPieceLocalMoveEffect*(*)(::MoleMole::PieceModelAnimType, ::System::Boolean, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_BUILDLOCALMOVEEFFECT_OFFSET))(animType, forceCloseMultipleDisplay, config, onEnd);
		}

		static ::System::Void DoRiseOrSinkByConfig(::MoleMole::PieceModelAnimType animType, ::System::Action* onEnd, ::System::Boolean forceCloseMultipleDisplay, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* config, ::FNCAJPKKGHO* chessPiece3dModel, ::System::Boolean preserveVE, ::System::Single speed)
		{
			return ((::System::Void(*)(::MoleMole::PieceModelAnimType, ::System::Action*, ::System::Boolean, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::FNCAJPKKGHO*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_DORISEORSINKBYCONFIG_OFFSET))(animType, onEnd, forceCloseMultipleDisplay, config, chessPiece3dModel, preserveVE, speed);
		}

		static ::System::Boolean GetChangeStructConfig(::EPMAEMHNBDJ* chessPieceProxy, ::MoleMole::PieceModelAnimType changeType, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*& config)
		{
			return ((::System::Boolean(*)(::EPMAEMHNBDJ*, ::MoleMole::PieceModelAnimType, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GETCHANGESTRUCTCONFIG_OFFSET))(chessPieceProxy, changeType, config);
		}

		static ::System::Boolean GetChangeStructConfig_1(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*& config, ::EPMAEMHNBDJ* chessPieceProxy, ::MoleMole::PieceModelAnimType changeType, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfigGroup* configGroup)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*&, ::EPMAEMHNBDJ*, ::MoleMole::PieceModelAnimType, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfigGroup*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GETCHANGESTRUCTCONFIG_1_OFFSET))(config, chessPieceProxy, changeType, configGroup);
		}

		::System::Void ForceStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_FORCESTOP_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_STOP_OFFSET))(this);
		}

		::System::Void OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_ONSTOP_OFFSET))(this);
		}

		::System::Void ActionOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_ACTIONOVER_OFFSET))(this);
		}

		::System::Boolean get_isInstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION_GET_ISINSTANT_OFFSET))(this);
		}

		::System::Void __base_ActionOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_LOCALMOVEANIMACTION___BASE_ACTIONOVER_OFFSET))(this);
		}
	};
}
