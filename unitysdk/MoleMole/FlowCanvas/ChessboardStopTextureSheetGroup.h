#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_FLOWCANVAS_CHESSBOARDSTOPTEXTURESHEETGROUP_INVOKE_OFFSET UNITYSDK_OFFSET(0x1183C440)
#define MOLEMOLE_FLOWCANVAS_CHESSBOARDSTOPTEXTURESHEETGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1183C720)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int ChessboardStopTextureSheetGroup_TypeDefinitionIndex = 41346;

	class ChessboardStopTextureSheetGroup
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDSTOPTEXTURESHEETGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* performEntities)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_CHESSBOARDSTOPTEXTURESHEETGROUP_INVOKE_OFFSET))(this, performEntities);
		}
	};
}
