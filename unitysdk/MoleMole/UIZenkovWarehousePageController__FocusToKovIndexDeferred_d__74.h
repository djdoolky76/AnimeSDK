#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIZenkovWarehousePageController___c__DisplayClass74_0.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
class OFIKNGFFHBL;
class PHAPCPNLOGD;
namespace MoleMole { class UIZenkovWarehousePageController; }
namespace MoleMole { class UIZenkovWarehousePageController_Context; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16DCE3D0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16DCFE70)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16DCFED0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16DCFE80)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16DCE330)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74__CTOR_OFFSET UNITYSDK_OFFSET(0x16DCE320)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x16DCE390)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController__FocusToKovIndexDeferred_d__74_TypeDefinitionIndex = 57582;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57, typename T58, typename T59, typename T60, typename T61, typename T62, typename T63, typename T64, typename T65, typename T66, typename T67, typename T68, typename T69, typename T70, typename T71, typename T72, typename T73, typename T74>
	class UIZenkovWarehousePageController__FocusToKovIndexDeferred_d__74 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController_Context* context; // 0x10
		::PHAPCPNLOGD* _binder_5__3; // 0x18
		::System::Object* __8__2; // 0x20
		::OFIKNGFFHBL* index; // 0x58
		::MoleMole::UIZenkovWarehousePageController___c__DisplayClass74_0 __8__1; // 0x60
		::MonoUITableScrollV2* _scrollView_5__4; // 0x78
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x80
		::System::Int32 generation; // 0x88
		::System::Int32 __1__state; // 0x8C
		::System::Single _readyDeadline_5__2; // 0x90
		::System::Single __2__current; // 0x94
		::System::Int32 _dataIndex_5__5; // 0x98

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74___M__FINALLY1_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER__FOCUSTOKOVINDEXDEFERRED_D__74_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
