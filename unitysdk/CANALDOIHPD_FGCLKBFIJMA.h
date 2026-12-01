#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD;
class MonoUITableScrollV2;

#define CANALDOIHPD_FGCLKBFIJMA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16799AE0)
#define CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16799FF0)
#define CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1679A050)
#define CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1679A000)
#define CANALDOIHPD_FGCLKBFIJMA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16799AD0)
#define CANALDOIHPD_FGCLKBFIJMA__CTOR_OFFSET UNITYSDK_OFFSET(0x16799AC0)

inline static constexpr unsigned int CANALDOIHPD_FGCLKBFIJMA_TypeDefinitionIndex = 93456;

class CANALDOIHPD_FGCLKBFIJMA : public ::System::Object
{
public:
	::MonoUITableScrollV2* OLABEIGGFGK; // 0x10
	::CANALDOIHPD* FNBOEMNMCMG; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Int32 PPIGJGNJBNL; // 0x24
	::System::Single JDGPOCBBICN; // 0x28

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_FGCLKBFIJMA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
