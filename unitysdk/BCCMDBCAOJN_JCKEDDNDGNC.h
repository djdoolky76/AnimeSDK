#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCCMDBCAOJN;

#define BCCMDBCAOJN_JCKEDDNDGNC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18DC42F0)
#define BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18DC4480)
#define BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18DC44E0)
#define BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18DC4490)
#define BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18DC42E0)
#define BCCMDBCAOJN_JCKEDDNDGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC42D0)

inline static constexpr unsigned int BCCMDBCAOJN_JCKEDDNDGNC_TypeDefinitionIndex = 59010;

class BCCMDBCAOJN_JCKEDDNDGNC : public ::System::Object
{
public:
	::BCCMDBCAOJN* FNBOEMNMCMG; // 0x10
	::System::Boolean LLBBEBAGEBJ; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x1C
	::System::Single JDGPOCBBICN; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCMDBCAOJN_JCKEDDNDGNC_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
