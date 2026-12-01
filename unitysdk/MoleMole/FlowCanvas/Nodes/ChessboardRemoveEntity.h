#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class ChessEntity; }
namespace MoleMole { class ChessEntityCollection; }

#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDREMOVEENTITY_INVOKE_OFFSET UNITYSDK_OFFSET(0x14EE27F0)
#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDREMOVEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE2860)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int ChessboardRemoveEntity_TypeDefinitionIndex = 72126;

	class ChessboardRemoveEntity
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDREMOVEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::MoleMole::ChessEntity* chessEntity, ::MoleMole::ChessEntityCollection* entityMap)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ChessEntity*, ::MoleMole::ChessEntityCollection*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDREMOVEENTITY_INVOKE_OFFSET))(this, chessEntity, entityMap);
		}
	};
}
