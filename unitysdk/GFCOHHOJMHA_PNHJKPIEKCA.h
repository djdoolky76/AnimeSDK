#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class DJMBNAPEJAL;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define GFCOHHOJMHA_PNHJKPIEKCA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1607CDF0)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_INT32_SYSTEM_INT32___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1607D110)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_INT32_SYSTEM_INT32___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1607D060)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1607D190)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1607D0C0)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1607D070)
#define GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1607CDE0)
#define GFCOHHOJMHA_PNHJKPIEKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1607CDC0)

inline static constexpr unsigned int GFCOHHOJMHA_PNHJKPIEKCA_TypeDefinitionIndex = 62188;

class GFCOHHOJMHA_PNHJKPIEKCA : public ::System::Object
{
public:
	::DJMBNAPEJAL* DLFDOOOFHBC; // 0x10
	::DJMBNAPEJAL* AENKGJDGGCL; // 0x18
	::Il2CppArray<::System::String*>* OOLEGOBOPHC; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28
	::System::Int32 KDJCFDLEBCI; // 0x2C
	::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> JDGPOCBBICN; // 0x30
	::System::Int32 ILPAEFFCCLI; // 0x38

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_MOVENEXT_OFFSET))(this);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_Int32_System_Int32___get_Current()
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_INT32_SYSTEM_INT32___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>>* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_Int32_System_Int32___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_INT32_SYSTEM_INT32___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCOHHOJMHA_PNHJKPIEKCA_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
