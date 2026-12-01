#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_NCHAIKCFIDL_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x116BF600)
#define OLCGKDNIFBO_NCHAIKCFIDL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x116BF610)
#define OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116C2EC0)
#define OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116C2F20)
#define OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x116C2ED0)
#define OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116BF5E0)
#define OLCGKDNIFBO_NCHAIKCFIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x116BF5D0)

inline static constexpr unsigned int OLCGKDNIFBO_NCHAIKCFIDL_TypeDefinitionIndex = 41127;

class OLCGKDNIFBO_NCHAIKCFIDL : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x18
	::System::Object* ILPAEFFCCLI; // 0x20
	::System::Byte _padding0[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single FAGJCLLOFDK; // 0x44

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NCHAIKCFIDL_HHBLAFINICP_OFFSET))(this);
	}
};
