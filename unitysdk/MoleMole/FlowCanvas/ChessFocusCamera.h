#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIEALELKABP.h"
#include "unitysdk/KAEAOMDNEGI.h"
#include "unitysdk/ONLCAOFPEGP.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class ADLACKJAPPI;
class FLIAIFKGEGI;
class IDABFNEIOHH;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0x152D2780)
#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x152D2D20)
#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_TRYFOCUSINTERNAL_OFFSET UNITYSDK_OFFSET(0x152D2FF0)
#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_TRYFOCUS_OFFSET UNITYSDK_OFFSET(0x152D28C0)
#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0x152D3540)
#define MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA___BASE_ONGRAPHSTOPED_OFFSET UNITYSDK_OFFSET(0x152D35F0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int ChessFocusCamera_TypeDefinitionIndex = 40161;

	class ChessFocusCamera
	{
	public:
		::System::Collections::Generic::List_1<::BIEALELKABP>* _cacheState; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* a, ::System::String* focusKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_INVOKE_OFFSET))(this, a, focusKey);
		}

		::System::Void OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_ONGRAPHSTOPED_OFFSET))(this);
		}

		static ::System::Boolean TryFocus(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* pointList, ::ONLCAOFPEGP priority, ::KAEAOMDNEGI focusCameraZMode, ::FLIAIFKGEGI* chessboard, ::BIEALELKABP& cameraStateHandle, ::System::String* focusKey)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::ONLCAOFPEGP, ::KAEAOMDNEGI, ::FLIAIFKGEGI*, ::BIEALELKABP&, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_TRYFOCUS_OFFSET))(pointList, priority, focusCameraZMode, chessboard, cameraStateHandle, focusKey);
		}

		static ::System::Boolean TryFocusInternal(::ONLCAOFPEGP priority, ::MoleMole::UIHollowChessboard3DModelController* chessboardCtrl, ::FLIAIFKGEGI* hollowChessboard, ::IDABFNEIOHH* cameraController, ::ADLACKJAPPI* focusCamera, ::BIEALELKABP& cameraStateHandle)
		{
			return ((::System::Boolean(*)(::ONLCAOFPEGP, ::MoleMole::UIHollowChessboard3DModelController*, ::FLIAIFKGEGI*, ::IDABFNEIOHH*, ::ADLACKJAPPI*, ::BIEALELKABP&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA_TRYFOCUSINTERNAL_OFFSET))(priority, chessboardCtrl, hollowChessboard, cameraController, focusCamera, cameraStateHandle);
		}

		::System::Void __base_OnGraphStoped()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSFOCUSCAMERA___BASE_ONGRAPHSTOPED_OFFSET))(this);
		}
	};
}
