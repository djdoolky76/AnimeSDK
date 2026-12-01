#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLCDFBHJNFF;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define CLCDFBHJNFF_MBCDABAHNMC_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1961C5F0)
#define CLCDFBHJNFF_MBCDABAHNMC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1961C600)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1961C850)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1961C7A0)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1961C8D0)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1961C800)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1961C7B0)
#define CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1961C5D0)
#define CLCDFBHJNFF_MBCDABAHNMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1961C5B0)

inline static constexpr unsigned int CLCDFBHJNFF_MBCDABAHNMC_TypeDefinitionIndex = 44883;

class CLCDFBHJNFF_MBCDABAHNMC : public ::System::Object
{
public:
	::System::Object* OOLEGOBOPHC; // 0x10
	::System::Byte _padding0[0x8];
	::CLCDFBHJNFF* FNBOEMNMCMG; // 0x20
	::System::UInt32 JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Int32 KDJCFDLEBCI; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_MOVENEXT_OFFSET))(this);
	}

	::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32__get_Current()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::UInt32>* System_Collections_Generic_IEnumerable_System_UInt32__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_UINT32__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_MBCDABAHNMC_HHBLAFINICP_OFFSET))(this);
	}
};
