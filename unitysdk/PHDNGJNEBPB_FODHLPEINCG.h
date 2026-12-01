#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PHDNGJNEBPB_FODHLPEINCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14C93C90)
#define PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C94030)
#define PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C94090)
#define PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14C94040)
#define PHDNGJNEBPB_FODHLPEINCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C93C80)
#define PHDNGJNEBPB_FODHLPEINCG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C93C70)

inline static constexpr unsigned int PHDNGJNEBPB_FODHLPEINCG_TypeDefinitionIndex = 69010;

class PHDNGJNEBPB_FODHLPEINCG : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x18
	::System::Single CMAMOLLCAJB; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_FODHLPEINCG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
