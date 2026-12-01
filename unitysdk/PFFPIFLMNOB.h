#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BONLOOIAIFP.h"
#include "unitysdk/DHEJEMFCPMP.h"
#include "unitysdk/System/Object.h"

class HPJKMAGHPPF;
namespace System { class String; }

#define PFFPIFLMNOB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14C8F120)
#define PFFPIFLMNOB_HDOHONNMGCM_OFFSET UNITYSDK_OFFSET(0x14C8ED00)
#define PFFPIFLMNOB_HGCEHPMJLIK_OFFSET UNITYSDK_OFFSET(0x14C8EEE0)
#define PFFPIFLMNOB_HNGIGFPCPCM_OFFSET UNITYSDK_OFFSET(0x14C8EC50)
#define PFFPIFLMNOB_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x14C8F160)
#define PFFPIFLMNOB_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x14C8EE50)
#define PFFPIFLMNOB_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x14C8EC10)
#define PFFPIFLMNOB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C8EF30)
#define PFFPIFLMNOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8F110)

inline static constexpr unsigned int PFFPIFLMNOB_TypeDefinitionIndex = 64632;

class PFFPIFLMNOB : public ::System::Object
{
public:
	::BONLOOIAIFP NCHGEGNHLAM; // 0x10
	::System::Int32 CKPDNOHPHFD; // 0x28
	::DHEJEMFCPMP EGPKGAJHLIJ; // 0x2C
	::System::Int32 ABOGDDMNFNI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void HNGIGFPCPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_HNGIGFPCPCM_OFFSET))(this);
	}

	::System::Void HDOHONNMGCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_HDOHONNMGCM_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void HGCEHPMJLIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_HGCEHPMJLIK_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_BAFJFFOCDAC_OFFSET))(this);
	}

	::PFFPIFLMNOB* IGBJPLONOJB(::DHEJEMFCPMP KMLFAPFNPGO, ::System::Int32 IAPGJIJIJKA, ::System::Int32 NDPCGAOIKGD, ::HPJKMAGHPPF* NKGGHENOGCD)
	{
		return ((::PFFPIFLMNOB*(*)(::PVOID, ::DHEJEMFCPMP, ::System::Int32, ::System::Int32, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + PFFPIFLMNOB_IGBJPLONOJB_OFFSET))(this, KMLFAPFNPGO, IAPGJIJIJKA, NDPCGAOIKGD, NKGGHENOGCD);
	}
};
