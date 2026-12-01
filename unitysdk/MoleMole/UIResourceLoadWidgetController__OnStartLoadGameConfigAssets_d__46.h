#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18FBF6A0)
#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18FBFE40)
#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18FBFEA0)
#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18FBFE50)
#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18FBF690)
#define MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46__CTOR_OFFSET UNITYSDK_OFFSET(0x18FBF680)

namespace MoleMole
{
	inline static constexpr unsigned int UIResourceLoadWidgetController__OnStartLoadGameConfigAssets_d__46_TypeDefinitionIndex = 91598;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46>
	class UIResourceLoadWidgetController__OnStartLoadGameConfigAssets_d__46 : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* messageCB; // 0x10
		::System::Action* callback; // 0x18
		::System::Action_1<::System::Single>* progressCB; // 0x20
		::System::Object* __8__1; // 0x28
		::System::Object* __2__current; // 0x30
		::System::Boolean afterUpdate; // 0x38
		::System::Boolean _isPC_5__4; // 0x39
		::System::Boolean _isDX12_5__2; // 0x3A
		::System::Byte _padding0[0x1];
		::System::Int32 __1__state; // 0x3C
		::System::Boolean showGUI; // 0x40
		::System::Boolean _isConsole_5__3; // 0x41

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRESOURCELOADWIDGETCONTROLLER__ONSTARTLOADGAMECONFIGASSETS_D__46_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
