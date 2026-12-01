#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define JDGNLODOLNP_PPOEKHJDHJH_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x178552B0)
#define JDGNLODOLNP_PPOEKHJDHJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x178552C0)
#define JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17855900)
#define JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17855960)
#define JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17855910)
#define JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17855290)
#define JDGNLODOLNP_PPOEKHJDHJH__CTOR_OFFSET UNITYSDK_OFFSET(0x17855280)

inline static constexpr unsigned int JDGNLODOLNP_PPOEKHJDHJH_TypeDefinitionIndex = 57201;

class JDGNLODOLNP_PPOEKHJDHJH : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Object* ILPAEFFCCLI; // 0x18
	::System::Byte _padding0[0x10];
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single CMAMOLLCAJB; // 0x3C
	::System::Single FAGJCLLOFDK; // 0x40

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_PPOEKHJDHJH_HHBLAFINICP_OFFSET))(this);
	}
};
