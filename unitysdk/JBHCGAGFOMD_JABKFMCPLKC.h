#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBHCGAGFOMD;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JBHCGAGFOMD_JABKFMCPLKC_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x160CB2D0)
#define JBHCGAGFOMD_JABKFMCPLKC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x160CB3B0)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x160CB850)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x160CB7A0)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x160CB8E0)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x160CB800)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x160CB7B0)
#define JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x160CB1E0)
#define JBHCGAGFOMD_JABKFMCPLKC__CTOR_OFFSET UNITYSDK_OFFSET(0x160CB1C0)

inline static constexpr unsigned int JBHCGAGFOMD_JABKFMCPLKC_TypeDefinitionIndex = 67119;

class JBHCGAGFOMD_JABKFMCPLKC : public ::System::Object
{
public:
	::JBHCGAGFOMD* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::IEnumerator_1<::System::Int32>* ILPAEFFCCLI; // 0x18
	::System::Int32 BBDMNCGNJMI; // 0x20
	::System::Int32 MMNIMPGGBMO; // 0x24
	::System::Int32 DKPKNDOEIGE; // 0x28
	::System::Int32 JDGPOCBBICN; // 0x2C
	::System::Int32 KEGECLBCHCJ; // 0x30
	::System::Int32 NKKEDIJMABP; // 0x34
	::System::Int32 CIHFDOAEOIJ; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::Int32 MEMKKBMPOLF; // 0x40
	::System::Int32 FGMKBHDGAJM; // 0x44
	::System::Int32 GOEPNKKAIHM; // 0x48
	::System::Int32 KDJCFDLEBCI; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_MOVENEXT_OFFSET))(this);
	}

	::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_JABKFMCPLKC_HHBLAFINICP_OFFSET))(this);
	}
};
