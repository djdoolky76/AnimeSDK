#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDGETCURRENTROUNDINDEX_INVOKE_OFFSET UNITYSDK_OFFSET(0x12A91B30)
#define MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDGETCURRENTROUNDINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x12A91CF0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDTurnBasedGetCurrentRoundIndex_TypeDefinitionIndex = 41337;

	class LDTurnBasedGetCurrentRoundIndex
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDGETCURRENTROUNDINDEX__CTOR_OFFSET))(this);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDTURNBASEDGETCURRENTROUNDINDEX_INVOKE_OFFSET))(this);
		}
	};
}
