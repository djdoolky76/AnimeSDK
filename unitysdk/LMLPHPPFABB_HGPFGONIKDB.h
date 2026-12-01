#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LMLPHPPFABB_HGPFGONIKDB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x12E67CC0)
#define LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12E67FC0)
#define LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12E68020)
#define LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x12E67FD0)
#define LMLPHPPFABB_HGPFGONIKDB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12E67CB0)
#define LMLPHPPFABB_HGPFGONIKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x12E67CA0)

inline static constexpr unsigned int LMLPHPPFABB_HGPFGONIKDB_TypeDefinitionIndex = 55929;

class LMLPHPPFABB_HGPFGONIKDB : public ::System::Object
{
public:
	::System::Int32 MKKFGKAKCJO; // 0x10
	::System::Single JDGPOCBBICN; // 0x14

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLPHPPFABB_HGPFGONIKDB_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
