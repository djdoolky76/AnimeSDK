#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFGNGOFFKLB;
namespace MoleMole { class UIBanbooNetSystem3DModelController; }

#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C38F930)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C38FCB0)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C38FD10)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C38FCC0)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C38F920)
#define MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38__CTOR_OFFSET UNITYSDK_OFFSET(0x1C38F910)

namespace MoleMole
{
	inline static constexpr unsigned int UIBanbooNetSystem3DModelController__WaitForLoopPresentation_d__38_TypeDefinitionIndex = 65268;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38>
	class UIBanbooNetSystem3DModelController__WaitForLoopPresentation_d__38 : public ::System::Object
	{
	public:
		::JFGNGOFFKLB* task; // 0x10
		::MoleMole::UIBanbooNetSystem3DModelController* __4__this; // 0x18
		::System::Object* __2__current; // 0x20
		::System::Single _deadline_5__2; // 0x28
		::System::Int32 __1__state; // 0x2C

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANBOONETSYSTEM3DMODELCONTROLLER__WAITFORLOOPPRESENTATION_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
