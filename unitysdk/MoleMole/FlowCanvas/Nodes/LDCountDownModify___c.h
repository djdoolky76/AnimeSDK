#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlowCanvas { template <typename T> class ValueHandler_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1952F370)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1952F3B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__REGISTERPORTS_B__3_0_OFFSET UNITYSDK_OFFSET(0x1952F3C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDCountDownModify___c_TypeDefinitionIndex = 81068;

	class LDCountDownModify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LDCountDownModify___c_TypeDefinitionIndex)->GetStaticField(0x4E100);
		}
		static ::FlowCanvas::ValueHandler_1<::System::Single>** StaticGet___9__3_0()
		{
			return (::FlowCanvas::ValueHandler_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LDCountDownModify___c_TypeDefinitionIndex)->GetStaticField(0x4E108);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__CTOR_OFFSET))(this);
		}

		::System::Single _RegisterPorts_b__3_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCOUNTDOWNMODIFY___C__REGISTERPORTS_B__3_0_OFFSET))(this);
		}
	};
}
