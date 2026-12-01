#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_ONIKOJKBHFJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x156D73C0)
#define EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x156D7460)
#define EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x156D74C0)
#define EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x156D7470)
#define EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x156D73B0)
#define EMJAMNEDNCG_ONIKOJKBHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x156D73A0)

inline static constexpr unsigned int EMJAMNEDNCG_ONIKOJKBHFJ_TypeDefinitionIndex = 58289;

class EMJAMNEDNCG_ONIKOJKBHFJ : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Double NBEGCDAHBFN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_ONIKOJKBHFJ_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
