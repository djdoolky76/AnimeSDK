#pragma once
#include "unitysdk/unitysdk.h"

#define FLOWCANVAS_NODES_BOOLEANNOTEQUAL_INVOKE_OFFSET UNITYSDK_OFFSET(0x2024F0C0)
#define FLOWCANVAS_NODES_BOOLEANNOTEQUAL__CTOR_OFFSET UNITYSDK_OFFSET(0x2024F0D0)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int BooleanNotEqual_TypeDefinitionIndex = 30377;

	class BooleanNotEqual
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_BOOLEANNOTEQUAL__CTOR_OFFSET))(this);
		}

		::System::Boolean Invoke(::System::Boolean a, ::System::Boolean b)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_BOOLEANNOTEQUAL_INVOKE_OFFSET))(this, a, b);
		}
	};
}
