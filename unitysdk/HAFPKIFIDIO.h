#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDBHHHHFEIB.h"
#include "unitysdk/PKIBFJGHMOE.h"

#define HAFPKIFIDIO_AKCDFADLING_OFFSET UNITYSDK_OFFSET(0x1460DFB0)
#define HAFPKIFIDIO_FEJCDDBCFMK_OFFSET UNITYSDK_OFFSET(0x1460DEC0)
#define HAFPKIFIDIO_HENKIIDDMLE_OFFSET UNITYSDK_OFFSET(0x1460E0F0)
#define HAFPKIFIDIO_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x1460DCA0)
#define HAFPKIFIDIO_PAKKHKOJGBN_OFFSET UNITYSDK_OFFSET(0x1460DF20)
#define HAFPKIFIDIO_POIGEPIHEGG_OFFSET UNITYSDK_OFFSET(0x1460E050)
#define HAFPKIFIDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1460DFA0)

inline static constexpr unsigned int HAFPKIFIDIO_TypeDefinitionIndex = 83559;

class HAFPKIFIDIO : public ::DDBHHHHFEIB
{
public:
	::PKIBFJGHMOE PFENJIMBMDE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO__CTOR_OFFSET))(this);
	}

	::System::Void KDOJFBFJMJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_KDOJFBFJMJD_OFFSET))(this);
	}

	::System::Void PAKKHKOJGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_PAKKHKOJGBN_OFFSET))(this);
	}

	::System::Void FEJCDDBCFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_FEJCDDBCFMK_OFFSET))(this);
	}

	::System::Void AKCDFADLING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_AKCDFADLING_OFFSET))(this);
	}

	::System::Void POIGEPIHEGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_POIGEPIHEGG_OFFSET))(this);
	}

	::System::Void HENKIIDDMLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAFPKIFIDIO_HENKIIDDMLE_OFFSET))(this);
	}
};
