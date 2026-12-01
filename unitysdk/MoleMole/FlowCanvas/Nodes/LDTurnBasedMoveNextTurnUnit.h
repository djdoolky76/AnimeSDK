#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCGOBKHHJFI.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDMOVENEXTTURNUNIT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1953AA90)
#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDMOVENEXTTURNUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1953AC20)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDTurnBasedMoveNextTurnUnit_TypeDefinitionIndex = 42494;

	class LDTurnBasedMoveNextTurnUnit
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDMOVENEXTTURNUNIT__CTOR_OFFSET))(this);
		}

		::NCGOBKHHJFI Invoke()
		{
			return ((::NCGOBKHHJFI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDMOVENEXTTURNUNIT_INVOKE_OFFSET))(this);
		}
	};
}
