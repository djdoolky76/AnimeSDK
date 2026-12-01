#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class StagePhaseBlendHelper;

#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DB7CCF0)
#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DB7CE00)
#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DB7CE60)
#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DB7CE10)
#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DB7CCE0)
#define STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7CCD0)

inline static constexpr unsigned int StagePhaseBlendHelper__BlendRoutine_d__28_TypeDefinitionIndex = 27637;

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28>
class StagePhaseBlendHelper__BlendRoutine_d__28 : public ::System::Object
{
public:
	::System::Object* __2__current; // 0x10
	::StagePhaseBlendHelper* __4__this; // 0x18
	::System::Single _elapsed_5__2; // 0x20
	::System::Int32 __1__state; // 0x24

	::System::Void _ctor(::System::Int32 __1__state)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28__CTOR_OFFSET))(this, __1__state);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + STAGEPHASEBLENDHELPER__BLENDROUTINE_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
