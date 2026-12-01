#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLFGHDEJCK.h"

class JECEEFDNKAD;
class LCPLAMCABAJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EJHEOGAKKAJ_EHNLOHPHEMC_OFFSET UNITYSDK_OFFSET(0x16D0FBD0)
#define EJHEOGAKKAJ_EMNMJJNKOEN_OFFSET UNITYSDK_OFFSET(0x16D0FBE0)
#define EJHEOGAKKAJ_KDFJBPKFFHM_OFFSET UNITYSDK_OFFSET(0x16D0F810)
#define EJHEOGAKKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16D0F800)

inline static constexpr unsigned int EJHEOGAKKAJ_TypeDefinitionIndex = 11122;

class EJHEOGAKKAJ : public ::ENLFGHDEJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JECEEFDNKAD*>*>* DCFAIKFIGHF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHEOGAKKAJ__CTOR_OFFSET))(this);
	}

	::System::Void KDFJBPKFFHM(::LCPLAMCABAJ* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::LCPLAMCABAJ*))((::PBYTE)hIl2Cpp + EJHEOGAKKAJ_KDFJBPKFFHM_OFFSET))(this, NBDKIGEDLNN);
	}

	::System::Void EHNLOHPHEMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJHEOGAKKAJ_EHNLOHPHEMC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JECEEFDNKAD*>* EMNMJJNKOEN(::System::Int32 IFEKJBCECCD)
	{
		return ((::System::Collections::Generic::List_1<::JECEEFDNKAD*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJHEOGAKKAJ_EMNMJJNKOEN_OFFSET))(this, IFEKJBCECCD);
	}
};
