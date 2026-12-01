#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENPKBNAHEHB.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/System/Object.h"

class MGOILJEBMCC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOJIEDAGODF_AJKLACAPEAG_OFFSET UNITYSDK_OFFSET(0x16568390)
#define LOJIEDAGODF_CBNNKJMDFHJ_OFFSET UNITYSDK_OFFSET(0x16568540)
#define LOJIEDAGODF_MJKBLHKGBGN_OFFSET UNITYSDK_OFFSET(0x165682C0)
#define LOJIEDAGODF_NCGNOMNFBFJ_OFFSET UNITYSDK_OFFSET(0x16567FC0)
#define LOJIEDAGODF_NPIKBOKEMNN_OFFSET UNITYSDK_OFFSET(0x16568630)
#define LOJIEDAGODF__CTOR_OFFSET UNITYSDK_OFFSET(0x16567F10)

inline static constexpr unsigned int LOJIEDAGODF_TypeDefinitionIndex = 71252;

class LOJIEDAGODF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MGOILJEBMCC*>* CCOAOAHCAHF; // 0x10
	::FDCPIHGJFAL NFKJEMNKALE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJIEDAGODF__CTOR_OFFSET))(this);
	}

	::System::Void NCGNOMNFBFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJIEDAGODF_NCGNOMNFBFJ_OFFSET))(this);
	}

	::System::Boolean MJKBLHKGBGN(::FDCPIHGJFAL BEOFPNFCFPA, ::ENPKBNAHEHB JAFLGAANGFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL, ::ENPKBNAHEHB))((::PBYTE)hIl2Cpp + LOJIEDAGODF_MJKBLHKGBGN_OFFSET))(this, BEOFPNFCFPA, JAFLGAANGFF);
	}

	::System::Boolean CBNNKJMDFHJ(::FDCPIHGJFAL BEOFPNFCFPA, ::ENPKBNAHEHB JAFLGAANGFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL, ::ENPKBNAHEHB))((::PBYTE)hIl2Cpp + LOJIEDAGODF_CBNNKJMDFHJ_OFFSET))(this, BEOFPNFCFPA, JAFLGAANGFF);
	}

	::FDCPIHGJFAL NPIKBOKEMNN()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJIEDAGODF_NPIKBOKEMNN_OFFSET))(this);
	}

	::FDCPIHGJFAL AJKLACAPEAG()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + LOJIEDAGODF_AJKLACAPEAG_OFFSET))(this);
	}
};
