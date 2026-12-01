#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OLCGKDNIFBO_GECAGMOJKFL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x116BF3C0)
#define OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116BF560)
#define OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x116BF5C0)
#define OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x116BF570)
#define OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116BF3B0)
#define OLCGKDNIFBO_GECAGMOJKFL__CTOR_OFFSET UNITYSDK_OFFSET(0x116BF3A0)

inline static constexpr unsigned int OLCGKDNIFBO_GECAGMOJKFL_TypeDefinitionIndex = 41118;

class OLCGKDNIFBO_GECAGMOJKFL : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_GECAGMOJKFL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
