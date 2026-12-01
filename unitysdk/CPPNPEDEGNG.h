#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CPPNPEDEGNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AE4C240)
#define CPPNPEDEGNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AE4C7E0)
#define CPPNPEDEGNG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1AE4C460)
#define CPPNPEDEGNG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AE4C3F0)
#define CPPNPEDEGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE4C6A0)

inline static constexpr unsigned int CPPNPEDEGNG_TypeDefinitionIndex = 41240;

class CPPNPEDEGNG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::String*>* IOEPLEJNBAI; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPNPEDEGNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPNPEDEGNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CPPNPEDEGNG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPNPEDEGNG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CPPNPEDEGNG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
