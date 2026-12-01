#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define IJPOIEOMBKI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D1ACA0)
#define IJPOIEOMBKI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D1B330)
#define IJPOIEOMBKI_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19D1AF70)
#define IJPOIEOMBKI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D1AF00)
#define IJPOIEOMBKI__CTOR_OFFSET UNITYSDK_OFFSET(0x19D1B170)

inline static constexpr unsigned int IJPOIEOMBKI_TypeDefinitionIndex = 53863;

class IJPOIEOMBKI : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* PBCMJHGGBPP; // 0x18
	::PALBHFKANAL_1<::System::Single>* HOCAHADIECI; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* PBCIDIMMPIL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JAKOHIJNEAJ; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPOIEOMBKI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPOIEOMBKI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJPOIEOMBKI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPOIEOMBKI_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJPOIEOMBKI_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
