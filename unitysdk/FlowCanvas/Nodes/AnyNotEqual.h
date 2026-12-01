#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }

#define FLOWCANVAS_NODES_ANYNOTEQUAL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1EC84660)
#define FLOWCANVAS_NODES_ANYNOTEQUAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1EC84680)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int AnyNotEqual_TypeDefinitionIndex = 31482;

	class AnyNotEqual
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_ANYNOTEQUAL__CTOR_OFFSET))(this);
		}

		::System::Boolean Invoke(::System::Object* a, ::System::Object* b)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_ANYNOTEQUAL_INVOKE_OFFSET))(this, a, b);
		}
	};
}
