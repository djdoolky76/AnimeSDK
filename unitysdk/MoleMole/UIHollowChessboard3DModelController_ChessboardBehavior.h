#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOBFAHJMPAL;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER_CHESSBOARDBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C647300)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowChessboard3DModelController_ChessboardBehavior_TypeDefinitionIndex = 60346;

	class UIHollowChessboard3DModelController_ChessboardBehavior : public ::System::Object
	{
	public:
		::System::Action_1<::GOBFAHJMPAL*>* handler; // 0x10
		::GOBFAHJMPAL* args; // 0x18

		::System::Void _ctor(::GOBFAHJMPAL* args, ::System::Action_1<::GOBFAHJMPAL*>* handler)
		{
			return ((::System::Void(*)(::PVOID, ::GOBFAHJMPAL*, ::System::Action_1<::GOBFAHJMPAL*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER_CHESSBOARDBEHAVIOR__CTOR_OFFSET))(this, args, handler);
		}
	};
}
