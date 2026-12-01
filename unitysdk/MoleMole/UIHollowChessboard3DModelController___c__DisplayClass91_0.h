#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM.h"
#include "unitysdk/OBNHCDKOFKN_GEAIMBDOFGE_JPLPMPDMJNN.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS91_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B28A80)
#define MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS91_0__TRYGENCHESSBOARD_B__0_OFFSET UNITYSDK_OFFSET(0x19B28A90)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowChessboard3DModelController___c__DisplayClass91_0_TypeDefinitionIndex = 60358;

	class UIHollowChessboard3DModelController___c__DisplayClass91_0 : public ::System::Object
	{
	public:
		::System::Action_1<::FLIAIFKGEGI*>* buildCallBack; // 0x10
		::MoleMole::UIHollowChessboard3DModelController* __4__this; // 0x18
		::MoleMole::HollowChessboard::HollowChessboardUID chessboardUid; // 0x20
		::OBNHCDKOFKN_GEAIMBDOFGE_IOOKDANGIOM directType; // 0x28
		::OBNHCDKOFKN_GEAIMBDOFGE_JPLPMPDMJNN boardType; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS91_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryGenChessboard_b__0(::FLIAIFKGEGI* c)
		{
			return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS91_0__TRYGENCHESSBOARD_B__0_OFFSET))(this, c);
		}
	};
}
