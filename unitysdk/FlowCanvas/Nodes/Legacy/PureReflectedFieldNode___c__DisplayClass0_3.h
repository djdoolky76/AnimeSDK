#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { class ValueInput; }

#define FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__CTOR_OFFSET UNITYSDK_OFFSET(0x204F0F10)
#define FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__REGISTERPORTS_B__2_OFFSET UNITYSDK_OFFSET(0x204F0F20)
#define FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__REGISTERPORTS_B__3_OFFSET UNITYSDK_OFFSET(0x204F0F30)

namespace FlowCanvas::Nodes::Legacy
{
	inline static constexpr unsigned int PureReflectedFieldNode___c__DisplayClass0_3_TypeDefinitionIndex = 31382;

	template <typename T1, typename T2, typename T3>
	class PureReflectedFieldNode___c__DisplayClass0_3 : public ::System::Object
	{
	public:
		::System::Object* instance; // 0x10
		::System::Object* CS___8__locals2; // 0x18
		::FlowCanvas::ValueInput* valueInput; // 0x20
		::FlowCanvas::ValueInput* instanceInput; // 0x28
		::FlowCanvas::FlowOutput* flowOut; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__CTOR_OFFSET))(this);
		}

		::System::Object* _RegisterPorts_b__2()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__REGISTERPORTS_B__2_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__3(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + FLOWCANVAS_NODES_LEGACY_PUREREFLECTEDFIELDNODE___C__DISPLAYCLASS0_3__REGISTERPORTS_B__3_OFFSET))(this, f);
		}
	};
}
