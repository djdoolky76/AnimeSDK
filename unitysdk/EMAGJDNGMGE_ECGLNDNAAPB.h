#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define EMAGJDNGMGE_ECGLNDNAAPB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x162198B0)
#define EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16219980)
#define EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x162199E0)
#define EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16219990)
#define EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162198A0)
#define EMAGJDNGMGE_ECGLNDNAAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x16219890)

inline static constexpr unsigned int EMAGJDNGMGE_ECGLNDNAAPB_TypeDefinitionIndex = 74828;

class EMAGJDNGMGE_ECGLNDNAAPB : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Single CMAMOLLCAJB; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMAGJDNGMGE_ECGLNDNAAPB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
