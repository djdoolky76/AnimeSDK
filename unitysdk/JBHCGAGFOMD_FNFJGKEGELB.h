#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class JBHCGAGFOMD;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JBHCGAGFOMD_FNFJGKEGELB_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x162521F0)
#define JBHCGAGFOMD_FNFJGKEGELB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x162522D0)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32X_SYSTEM_INT32Y___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x162527C0)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32X_SYSTEM_INT32Y___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16252710)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16252840)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16252770)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16252720)
#define JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16252100)
#define JBHCGAGFOMD_FNFJGKEGELB__CTOR_OFFSET UNITYSDK_OFFSET(0x162520E0)

inline static constexpr unsigned int JBHCGAGFOMD_FNFJGKEGELB_TypeDefinitionIndex = 67121;

class JBHCGAGFOMD_FNFJGKEGELB : public ::System::Object
{
public:
	::JBHCGAGFOMD* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* ILPAEFFCCLI; // 0x18
	::System::ValueTuple_2<::System::Int32, ::System::Int32> JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28
	::System::Int32 GOEPNKKAIHM; // 0x2C
	::System::Int32 NKKEDIJMABP; // 0x30
	::System::Int32 KDJCFDLEBCI; // 0x34
	::System::Int32 BBDMNCGNJMI; // 0x38

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_MOVENEXT_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> System_Collections_Generic_IEnumerator__System_Int32x_System_Int32y___get_Current()
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32X_SYSTEM_INT32Y___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* System_Collections_Generic_IEnumerable__System_Int32x_System_Int32y___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32X_SYSTEM_INT32Y___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_FNFJGKEGELB_HHBLAFINICP_OFFSET))(this);
	}
};
