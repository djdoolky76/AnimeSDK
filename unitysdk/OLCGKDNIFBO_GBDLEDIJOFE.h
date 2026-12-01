#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_GBDLEDIJOFE_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1C5C3020)
#define OLCGKDNIFBO_GBDLEDIJOFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C5C3030)
#define OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C33B0)
#define OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C3410)
#define OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C5C33C0)
#define OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C5C3000)
#define OLCGKDNIFBO_GBDLEDIJOFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C2FF0)

inline static constexpr unsigned int OLCGKDNIFBO_GBDLEDIJOFE_TypeDefinitionIndex = 41122;

class OLCGKDNIFBO_GBDLEDIJOFE : public ::System::Object
{
public:
	::System::Object* ILPAEFFCCLI; // 0x10
	::System::Byte _padding0[0x10];
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single FAGJCLLOFDK; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GBDLEDIJOFE_HHBLAFINICP_OFFSET))(this);
	}
};
