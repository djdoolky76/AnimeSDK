#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoUIIrregularGrid; }
namespace MoleMole { class MonoUIIrregularGrid_ItemAnimationBatch; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B4361B0)
#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B436850)
#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1B4368B0)
#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1B436860)
#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B4361A0)
#define MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57__CTOR_OFFSET UNITYSDK_OFFSET(0x1B430980)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid__PlayItemAnimationCoroutine_d__57_TypeDefinitionIndex = 56612;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57>
	class MonoUIIrregularGrid__PlayItemAnimationCoroutine_d__57 : public ::System::Object
	{
	public:
		::MoleMole::MonoUIIrregularGrid_ItemAnimationBatch* batch; // 0x10
		::System::Action* cb; // 0x18
		::MoleMole::MonoUIIrregularGrid* __4__this; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _animations_5__2; // 0x28
		::System::Single progress; // 0x30
		::System::Single __2__current; // 0x34
		::System::Int32 __1__state; // 0x38
		::System::Single _batchStartTime_5__3; // 0x3C
		::System::Int32 version; // 0x40

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID__PLAYITEMANIMATIONCOROUTINE_D__57_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
