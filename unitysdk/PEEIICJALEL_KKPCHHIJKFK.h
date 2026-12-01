#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

#define PEEIICJALEL_KKPCHHIJKFK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x116EADC0)
#define PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116EAEC0)
#define PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116EAF20)
#define PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x116EAED0)
#define PEEIICJALEL_KKPCHHIJKFK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116EADB0)
#define PEEIICJALEL_KKPCHHIJKFK__CTOR_OFFSET UNITYSDK_OFFSET(0x116EADA0)

inline static constexpr unsigned int PEEIICJALEL_KKPCHHIJKFK_TypeDefinitionIndex = 69434;

class PEEIICJALEL_KKPCHHIJKFK : public ::System::Object
{
public:
	::EFMNFHEMMBN AADBGMDGJPB; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single JDGPOCBBICN; // 0x3C
	::System::Int32 NDPCGAOIKGD; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEIICJALEL_KKPCHHIJKFK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
