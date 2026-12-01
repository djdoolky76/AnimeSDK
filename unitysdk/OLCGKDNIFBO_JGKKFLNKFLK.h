#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_JGKKFLNKFLK_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1C5C3DA0)
#define OLCGKDNIFBO_JGKKFLNKFLK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1C5C3DB0)
#define OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C42A0)
#define OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1C5C4300)
#define OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1C5C42B0)
#define OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C5C3D80)
#define OLCGKDNIFBO_JGKKFLNKFLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C3D70)

inline static constexpr unsigned int OLCGKDNIFBO_JGKKFLNKFLK_TypeDefinitionIndex = 41116;

class OLCGKDNIFBO_JGKKFLNKFLK : public ::System::Object
{
public:
	::System::Object* ILPAEFFCCLI; // 0x10
	::System::Byte _padding0[0x10];
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x30
	::System::Single OFPOPENBAOB; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_JGKKFLNKFLK_HHBLAFINICP_OFFSET))(this);
	}
};
