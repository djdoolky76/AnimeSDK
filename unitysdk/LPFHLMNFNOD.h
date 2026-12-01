#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LPFHLMNFNOD_FCKEJIKFMFH_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define LPFHLMNFNOD_KKGDEPNAPHJ_OFFSET UNITYSDK_OFFSET(0x784490)
#define LPFHLMNFNOD__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int LPFHLMNFNOD_TypeDefinitionIndex = 94678;

struct alignas(4) LPFHLMNFNOD
{
	::System::Int32 _NMABGGAKHFK_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 ONLMINAEECE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPFHLMNFNOD__CTOR_OFFSET))(this, ONLMINAEECE);
	}

	::System::Int32 FCKEJIKFMFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFHLMNFNOD_FCKEJIKFMFH_OFFSET))(this);
	}

	::System::Int32 KKGDEPNAPHJ(::System::Single LHPBAGCFALE, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LPFHLMNFNOD_KKGDEPNAPHJ_OFFSET))(this, LHPBAGCFALE, JIFKLPMPILA);
	}
};
