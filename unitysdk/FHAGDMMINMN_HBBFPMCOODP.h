#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHAGDMMINMN;
namespace System { class Action; }

#define FHAGDMMINMN_HBBFPMCOODP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16720EC0)
#define FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16720F70)
#define FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16720FD0)
#define FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16720F80)
#define FHAGDMMINMN_HBBFPMCOODP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16720EB0)
#define FHAGDMMINMN_HBBFPMCOODP__CTOR_OFFSET UNITYSDK_OFFSET(0x16720EA0)

inline static constexpr unsigned int FHAGDMMINMN_HBBFPMCOODP_TypeDefinitionIndex = 53269;

class FHAGDMMINMN_HBBFPMCOODP : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::FHAGDMMINMN* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_HBBFPMCOODP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
