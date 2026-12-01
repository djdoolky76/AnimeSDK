#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/MoleMole/PieceModelAnimType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FDAPAOACGGJ;
class FOFBHJFDJGP;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfig; }
namespace MoleMole::HollowChessboard::ChessboardView { class ChessPieceLocalMoveEffect; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPIAIFEPFIJ_CLHGCOMLCPL_OFFSET UNITYSDK_OFFSET(0x17BED450)
#define CPIAIFEPFIJ_HNHLLHNHLHI_OFFSET UNITYSDK_OFFSET(0x17BED3B0)
#define CPIAIFEPFIJ_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x17BED480)
#define CPIAIFEPFIJ_KMDFHOHDGDJ_OFFSET UNITYSDK_OFFSET(0x17BECF60)
#define CPIAIFEPFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BECF50)

inline static constexpr unsigned int CPIAIFEPFIJ_TypeDefinitionIndex = 62613;

class CPIAIFEPFIJ : public ::System::Object
{
public:
	::System::Action* BMGBMCNNCOH; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* CJHPMGLPBAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAIFEPFIJ__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KMDFHOHDGDJ(::MoleMole::HollowChessboard::HollowCell BHADBGJELDI, ::FDAPAOACGGJ* JAJDJOIBPFL, ::FOFBHJFDJGP* FNLPIIEIPEH, ::System::Boolean JOAIEAEJGGJ, ::MoleMole::PieceModelAnimType GBMINEFNHCB, ::IDBDLPLKKED CEPENBBIBEC, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Boolean>* EFDCEOENHOB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::FDAPAOACGGJ*, ::FOFBHJFDJGP*, ::System::Boolean, ::MoleMole::PieceModelAnimType, ::IDBDLPLKKED, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Boolean>*))((::PBYTE)hIl2Cpp + CPIAIFEPFIJ_KMDFHOHDGDJ_OFFSET))(this, BHADBGJELDI, JAJDJOIBPFL, FNLPIIEIPEH, JOAIEAEJGGJ, GBMINEFNHCB, CEPENBBIBEC, EFDCEOENHOB);
	}

	static ::MoleMole::HollowChessboard::ChessboardView::ChessPieceLocalMoveEffect* HNHLLHNHLHI(::MoleMole::PieceModelAnimType GBMINEFNHCB, ::System::Boolean KGMDEBGIBMH, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HBJOMBHDEDL, ::System::Action* ODICOAMIMDA)
	{
		return ((::MoleMole::HollowChessboard::ChessboardView::ChessPieceLocalMoveEffect*(*)(::MoleMole::PieceModelAnimType, ::System::Boolean, ::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig*, ::System::Action*))((::PBYTE)hIl2Cpp + CPIAIFEPFIJ_HNHLLHNHLHI_OFFSET))(GBMINEFNHCB, KGMDEBGIBMH, HBJOMBHDEDL, ODICOAMIMDA);
	}

	::System::Void CLHGCOMLCPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAIFEPFIJ_CLHGCOMLCPL_OFFSET))(this);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPIAIFEPFIJ_KCMAMALMCLA_OFFSET))(this);
	}
};
