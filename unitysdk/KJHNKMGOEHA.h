#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMKCKMGIEOD.h"
#include "unitysdk/FOFNIOBADIA.h"

class NMDHEKDLNOA;
namespace System { class EventArgs; }

#define KJHNKMGOEHA_EJODGPLMCFF_OFFSET UNITYSDK_OFFSET(0x19733180)
#define KJHNKMGOEHA_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x19732A30)
#define KJHNKMGOEHA_HKHLFBLPBGL_OFFSET UNITYSDK_OFFSET(0x19733290)
#define KJHNKMGOEHA_IEDNPMABKHN_OFFSET UNITYSDK_OFFSET(0x19733320)
#define KJHNKMGOEHA_KNJFPHDFNHO_OFFSET UNITYSDK_OFFSET(0x19732A20)
#define KJHNKMGOEHA_MPFPBKMEIMG_OFFSET UNITYSDK_OFFSET(0x19732E20)
#define KJHNKMGOEHA_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x19732EC0)
#define KJHNKMGOEHA_OLJEEJLNLID_OFFSET UNITYSDK_OFFSET(0x197333B0)
#define KJHNKMGOEHA__CTOR_OFFSET UNITYSDK_OFFSET(0x19733170)

inline static constexpr unsigned int KJHNKMGOEHA_TypeDefinitionIndex = 63916;

class KJHNKMGOEHA : public ::FMKCKMGIEOD
{
public:
	// static const ::System::Boolean NPDHJFLECHA = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA__CTOR_OFFSET))(this);
	}

	::FOFNIOBADIA KNJFPHDFNHO()
	{
		return ((::FOFNIOBADIA(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_KNJFPHDFNHO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_GIKHHOKEAHE_OFFSET))(this);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_NNFBOLCMNPI_OFFSET))(this);
	}

	::System::Void MPFPBKMEIMG(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_MPFPBKMEIMG_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void HKHLFBLPBGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_HKHLFBLPBGL_OFFSET))(this);
	}

	::NMDHEKDLNOA* EJODGPLMCFF()
	{
		return ((::NMDHEKDLNOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_EJODGPLMCFF_OFFSET))(this);
	}

	::System::Void IEDNPMABKHN(::System::EventArgs* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_IEDNPMABKHN_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void OLJEEJLNLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHNKMGOEHA_OLJEEJLNLID_OFFSET))(this);
	}
};
