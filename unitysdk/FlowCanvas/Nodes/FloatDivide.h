#pragma once
#include "unitysdk/unitysdk.h"

#define FLOWCANVAS_NODES_FLOATDIVIDE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1F4E4E40)
#define FLOWCANVAS_NODES_FLOATDIVIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E4E50)

namespace FlowCanvas::Nodes
{
	inline static constexpr unsigned int FloatDivide_TypeDefinitionIndex = 30724;

	class FloatDivide
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_FLOATDIVIDE__CTOR_OFFSET))(this);
		}

		::System::Single Invoke(::System::Single a, ::System::Single b)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_FLOATDIVIDE_INVOKE_OFFSET))(this, a, b);
		}
	};
}
