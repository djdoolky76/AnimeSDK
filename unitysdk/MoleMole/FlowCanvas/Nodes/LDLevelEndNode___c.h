#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16476770)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x164767B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C___TRYPLAYDYNAMICENDPERFORMS_B__19_2_OFFSET UNITYSDK_OFFSET(0x164767C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDLevelEndNode___c_TypeDefinitionIndex = 63957;

	class LDLevelEndNode___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LDLevelEndNode___c_TypeDefinitionIndex)->GetStaticField(0x3EF30);
		}
		static ::System::Action** StaticGet___9__19_2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LDLevelEndNode___c_TypeDefinitionIndex)->GetStaticField(0x3EF38);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__CTOR_OFFSET))(this);
		}

		::System::Void __TryPlayDynamicEndPerforms_b__19_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C___TRYPLAYDYNAMICENDPERFORMS_B__19_2_OFFSET))(this);
		}
	};
}
