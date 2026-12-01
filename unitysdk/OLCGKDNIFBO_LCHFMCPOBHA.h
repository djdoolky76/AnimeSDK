#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_LCHFMCPOBHA_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x14D4E610)
#define OLCGKDNIFBO_LCHFMCPOBHA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14D4E620)
#define OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14D4E990)
#define OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14D4E9F0)
#define OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14D4E9A0)
#define OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4E5F0)
#define OLCGKDNIFBO_LCHFMCPOBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4E5E0)

inline static constexpr unsigned int OLCGKDNIFBO_LCHFMCPOBHA_TypeDefinitionIndex = 41124;

class OLCGKDNIFBO_LCHFMCPOBHA : public ::System::Object
{
public:
	::System::Object* ILPAEFFCCLI; // 0x10
	::System::Byte _padding0[0x10];
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single OFPOPENBAOB; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_LCHFMCPOBHA_HHBLAFINICP_OFFSET))(this);
	}
};
