#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IKEEJEDLIJD_COBNEGFCLNA_NLHOPLGDCFI_OFFSET UNITYSDK_OFFSET(0x169AE9B0)
#define IKEEJEDLIJD_COBNEGFCLNA__CTOR_OFFSET UNITYSDK_OFFSET(0x169AE9A0)

inline static constexpr unsigned int IKEEJEDLIJD_COBNEGFCLNA_TypeDefinitionIndex = 45295;

class IKEEJEDLIJD_COBNEGFCLNA : public ::System::Object
{
public:
	::System::Func_2<::LLCDNGJDBDO*, ::System::Boolean>* FKJFAOOCMMJ; // 0x10
	::System::Int32 JDJGHLMGCOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_COBNEGFCLNA__CTOR_OFFSET))(this);
	}

	::System::Boolean NLHOPLGDCFI(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + IKEEJEDLIJD_COBNEGFCLNA_NLHOPLGDCFI_OFFSET))(this, NLIGAOIEMNM);
	}
};
