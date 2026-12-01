#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCPLAMCABAJ;
namespace System { class Type; }

#define ENLFGHDEJCK_BHLIHINAAAA_OFFSET UNITYSDK_OFFSET(0x15366A70)
#define ENLFGHDEJCK_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x15366A10)
#define ENLFGHDEJCK_LINOPHHDCPP_OFFSET UNITYSDK_OFFSET(0x15355990)
#define ENLFGHDEJCK_NKGPPEMJBIM_OFFSET UNITYSDK_OFFSET(0x15366A20)
#define ENLFGHDEJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15355310)

inline static constexpr unsigned int ENLFGHDEJCK_TypeDefinitionIndex = 17718;

class ENLFGHDEJCK : public ::System::Object
{
public:
	::System::Type* IKOMJCECJBM; // 0x10
	::System::Boolean FGEMIEMHPGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLFGHDEJCK__CTOR_OFFSET))(this);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLFGHDEJCK_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Void NKGPPEMJBIM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + ENLFGHDEJCK_NKGPPEMJBIM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void LINOPHHDCPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLFGHDEJCK_LINOPHHDCPP_OFFSET))(this);
	}

	::System::Void BHLIHINAAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLFGHDEJCK_BHLIHINAAAA_OFFSET))(this);
	}
};
