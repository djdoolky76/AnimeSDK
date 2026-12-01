#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJNDCLFGLNE.h"
#include "unitysdk/FMKCKMGIEOD.h"
#include "unitysdk/FOFNIOBADIA.h"

class KHCMGKKBMNH;

#define LNCNIFMAEOL_BHIIJADBIJL_OFFSET UNITYSDK_OFFSET(0x131D0E30)
#define LNCNIFMAEOL_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x131D0A40)
#define LNCNIFMAEOL_HKHLFBLPBGL_OFFSET UNITYSDK_OFFSET(0x131D0D10)
#define LNCNIFMAEOL_KNJFPHDFNHO_OFFSET UNITYSDK_OFFSET(0x131D0A30)
#define LNCNIFMAEOL_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x131D0BA0)
#define LNCNIFMAEOL_OLJEEJLNLID_OFFSET UNITYSDK_OFFSET(0x131D0DA0)
#define LNCNIFMAEOL__CTOR_OFFSET UNITYSDK_OFFSET(0x131D0D00)

inline static constexpr unsigned int LNCNIFMAEOL_TypeDefinitionIndex = 76780;

class LNCNIFMAEOL : public ::FMKCKMGIEOD
{
public:
	// static const ::System::Boolean NPDHJFLECHA = 0x0; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL__CTOR_OFFSET))(this);
	}

	::FOFNIOBADIA KNJFPHDFNHO()
	{
		return ((::FOFNIOBADIA(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_KNJFPHDFNHO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_GIKHHOKEAHE_OFFSET))(this);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_NNFBOLCMNPI_OFFSET))(this);
	}

	::System::Void HKHLFBLPBGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_HKHLFBLPBGL_OFFSET))(this);
	}

	::System::Void OLJEEJLNLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_OLJEEJLNLID_OFFSET))(this);
	}

	::System::Void BHIIJADBIJL(::KHCMGKKBMNH*& FANKJIKKAJJ, ::DJNDCLFGLNE& EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::KHCMGKKBMNH*&, ::DJNDCLFGLNE&))((::PBYTE)hIl2Cpp + LNCNIFMAEOL_BHIIJADBIJL_OFFSET))(this, FANKJIKKAJJ, EDLHIBBHHIK);
	}
};
