#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define CDJOMMDDEBH_CPAOCNHANDB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1393EBD0)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32X_SYSTEM_INT32Y___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1393ED20)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32X_SYSTEM_INT32Y___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1393EC70)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1393EDA0)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1393ECD0)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1393EC80)
#define CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1393EBC0)
#define CDJOMMDDEBH_CPAOCNHANDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1393EBA0)

inline static constexpr unsigned int CDJOMMDDEBH_CPAOCNHANDB_TypeDefinitionIndex = 58606;

class CDJOMMDDEBH_CPAOCNHANDB : public ::System::Object
{
public:
	::System::Int32 KDJCFDLEBCI; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x14
	::System::Int32 ODKCGAILKDN; // 0x18
	::System::Int32 BBDMNCGNJMI; // 0x1C
	::System::Int32 GOEPNKKAIHM; // 0x20
	::System::Int32 NKKEDIJMABP; // 0x24
	::System::Int32 EDJKPLGAAEC; // 0x28
	::System::ValueTuple_2<::System::Int32, ::System::Int32> JDGPOCBBICN; // 0x2C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_MOVENEXT_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> System_Collections_Generic_IEnumerator__System_Int32x_System_Int32y___get_Current()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32X_SYSTEM_INT32Y___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* System_Collections_Generic_IEnumerable__System_Int32x_System_Int32y___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32X_SYSTEM_INT32Y___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_CPAOCNHANDB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
