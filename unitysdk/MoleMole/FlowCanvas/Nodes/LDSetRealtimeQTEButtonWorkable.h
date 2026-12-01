#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LDSETREALTIMEQTEBUTTONWORKABLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x12A8EF00)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETREALTIMEQTEBUTTONWORKABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x12A8EF90)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDSetRealtimeQTEButtonWorkable_TypeDefinitionIndex = 49260;

	class LDSetRealtimeQTEButtonWorkable
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETREALTIMEQTEBUTTONWORKABLE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Boolean workable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETREALTIMEQTEBUTTONWORKABLE_INVOKE_OFFSET))(this, workable);
		}
	};
}
