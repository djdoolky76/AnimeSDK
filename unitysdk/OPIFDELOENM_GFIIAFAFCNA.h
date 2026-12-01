#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFOLBAHKIKA;
class OPIFDELOENM;

#define OPIFDELOENM_GFIIAFAFCNA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1958A070)
#define OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1958ABA0)
#define OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1958AC00)
#define OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1958ABB0)
#define OPIFDELOENM_GFIIAFAFCNA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1958A060)
#define OPIFDELOENM_GFIIAFAFCNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1958A050)

inline static constexpr unsigned int OPIFDELOENM_GFIIAFAFCNA_TypeDefinitionIndex = 81256;

class OPIFDELOENM_GFIIAFAFCNA : public ::System::Object
{
public:
	::MFOLBAHKIKA* NBBMNHKEJMB; // 0x10
	::OPIFDELOENM* FNBOEMNMCMG; // 0x18
	::System::Single JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24
	::System::Int64 OKPKDIDGBKM; // 0x28
	::System::Single BPIOIOMINIA; // 0x30
	::System::Boolean GDNNCNNHOIB; // 0x34
	::System::Byte _padding0[0x3];
	::System::Single BBAIIBICONO; // 0x38
	::System::Single DNANAGKEEBM; // 0x3C
	::System::Int64 MIADBDMNKMC; // 0x40
	::System::Int64 CMKINBBNJNA; // 0x48
	::System::Single DHHNOHGEFIH; // 0x50
	::System::Single PLKGIGHMMLD; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFDELOENM_GFIIAFAFCNA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
