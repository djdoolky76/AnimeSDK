#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define KGECEHNEJKJ_MLFPJKAHANB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFF2EF10)
#define KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFF2FED0)
#define KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xFF2FF30)
#define KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xFF2FEE0)
#define KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFF2EF00)
#define KGECEHNEJKJ_MLFPJKAHANB__CTOR_OFFSET UNITYSDK_OFFSET(0xFF2EEF0)

inline static constexpr unsigned int KGECEHNEJKJ_MLFPJKAHANB_TypeDefinitionIndex = 73661;

class KGECEHNEJKJ_MLFPJKAHANB : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle LGJOJBKHFPO; // 0x10
	::Foundation::ViewObject::ViewObjectHandle KDGLIEKCDJB; // 0x20
	::System::Object* JDGPOCBBICN; // 0x30
	::System::Single AODBFIBPJNC; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::ValueTuple_2<::System::Int32, ::System::Int32> NPEBDKCKMOI; // 0x40
	::System::Single MADFCICDDHA; // 0x48
	::System::Single INPKFCOKPNG; // 0x4C
	::System::Boolean BCHIADPJOCI; // 0x50

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_MLFPJKAHANB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
