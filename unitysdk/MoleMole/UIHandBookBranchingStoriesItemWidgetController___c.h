#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1919CDA0)
#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1919CDE0)
#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__REFRESHGAMEPADLIST_B__8_0_OFFSET UNITYSDK_OFFSET(0x1919CDF0)
#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__REFRESHGAMEPADLIST_B__8_1_OFFSET UNITYSDK_OFFSET(0x1919CE10)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookBranchingStoriesItemWidgetController___c_TypeDefinitionIndex = 91072;

	class UIHandBookBranchingStoriesItemWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBranchingStoriesItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51010);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::System::Int32>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBranchingStoriesItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51018);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::UnityEngine::GameObject*>** StaticGet___9__8_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>, ::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookBranchingStoriesItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x51020);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshGamepadList_b__8_0(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*> pair)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__REFRESHGAMEPADLIST_B__8_0_OFFSET))(this, pair);
		}

		::UnityEngine::GameObject* _RefreshGamepadList_b__8_1(::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*> pair)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::UnityEngine::GameObject*, ::MoleMole::ScrollViewItemWidgetController*>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESITEMWIDGETCONTROLLER___C__REFRESHGAMEPADLIST_B__8_1_OFFSET))(this, pair);
		}
	};
}
