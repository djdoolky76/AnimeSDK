#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PAJONFIMCHG_CGGCPNHDJCL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15384400)
#define PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x153844A0)
#define PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x15384500)
#define PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x153844B0)
#define PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x153843F0)
#define PAJONFIMCHG_CGGCPNHDJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x153843E0)

inline static constexpr unsigned int PAJONFIMCHG_CGGCPNHDJCL_TypeDefinitionIndex = 91726;

class PAJONFIMCHG_CGGCPNHDJCL : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Single MCAHAPGMGIP; // 0x24
	::System::Single NBEGCDAHBFN; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGGCPNHDJCL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
