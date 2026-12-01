#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFGOMCDNLPD;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define DFGOMCDNLPD_AJJKLLPHAOM_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x211F8520)
#define DFGOMCDNLPD_AJJKLLPHAOM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x211F8530)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_HASHSET_SYSTEM_UINT32___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x211F8750)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_HASHSET_SYSTEM_UINT32___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x211F86E0)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x211F87D0)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x211F8740)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x211F86F0)
#define DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211F8500)
#define DFGOMCDNLPD_AJJKLLPHAOM__CTOR_OFFSET UNITYSDK_OFFSET(0x211F84E0)

inline static constexpr unsigned int DFGOMCDNLPD_AJJKLLPHAOM_TypeDefinitionIndex = 29823;

class DFGOMCDNLPD_AJJKLLPHAOM : public ::System::Object
{
public:
	::DFGOMCDNLPD* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* JDGPOCBBICN; // 0x18
	::System::Object* OOLEGOBOPHC; // 0x20
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Int32 KDJCFDLEBCI; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_MOVENEXT_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* System_Collections_Generic_IEnumerator_System_Collections_Generic_HashSet_System_UInt32___get_Current()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_HASHSET_SYSTEM_UINT32___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::HashSet_1<::System::UInt32>*>* System_Collections_Generic_IEnumerable_System_Collections_Generic_HashSet_System_UInt32___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_HASHSET_SYSTEM_UINT32___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGOMCDNLPD_AJJKLLPHAOM_HHBLAFINICP_OFFSET))(this);
	}
};
