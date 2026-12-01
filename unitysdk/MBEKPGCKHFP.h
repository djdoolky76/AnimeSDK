#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MBEKPGCKHFP_GFCJKGEFHBC_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define MBEKPGCKHFP_LBAHMNOCJJO_OFFSET UNITYSDK_OFFSET(0x38C830)
#define MBEKPGCKHFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD18B0)
#define MBEKPGCKHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int MBEKPGCKHFP_TypeDefinitionIndex = 73787;

struct alignas(4) MBEKPGCKHFP
{
	static ::MBEKPGCKHFP* StaticGet_CCEECIOJPNO()
	{
		return (::MBEKPGCKHFP*)Il2CppClass::FromTypeDefinitionIndex(MBEKPGCKHFP_TypeDefinitionIndex)->GetStaticField(0xFB50);
	}
	::System::UInt32 _GEENOHIKCPP_k__BackingField; // 0x10

	::System::Void _ctor(::System::UInt32 DIDILKJAENM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBEKPGCKHFP__CTOR_OFFSET))(this, DIDILKJAENM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBEKPGCKHFP__CCTOR_OFFSET))();
	}

	::System::Void LBAHMNOCJJO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MBEKPGCKHFP_LBAHMNOCJJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 GFCJKGEFHBC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKPGCKHFP_GFCJKGEFHBC_OFFSET))(this);
	}
};
