#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIKLFEDLDPL_GEFCELFHKKE_OFFSET UNITYSDK_OFFSET(0x1567A3A0)
#define MIKLFEDLDPL_HMNJPFOOCJB_OFFSET UNITYSDK_OFFSET(0x1567A770)
#define MIKLFEDLDPL_IIJHMICKJMK_OFFSET UNITYSDK_OFFSET(0x1567A230)
#define MIKLFEDLDPL_LPIHLFGPDMA_OFFSET UNITYSDK_OFFSET(0x1567A070)

inline static constexpr unsigned int MIKLFEDLDPL_TypeDefinitionIndex = 83143;

class MIKLFEDLDPL : public ::System::Object
{
public:
	// static const ::System::Int32 JHOFOGDICKI = 0x419CE5; // 0x0
	// static const ::System::Int32 HPJJBINHPAC = 0x5; // 0x0

	static ::System::Boolean LPIHLFGPDMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIKLFEDLDPL_LPIHLFGPDMA_OFFSET))();
	}

	static ::System::Int32 GEFCELFHKKE(::System::Int32 GCCKDMEKKGM)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIKLFEDLDPL_GEFCELFHKKE_OFFSET))(GCCKDMEKKGM);
	}

	static ::System::Int32 HMNJPFOOCJB(::System::Int32 GCCKDMEKKGM)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIKLFEDLDPL_HMNJPFOOCJB_OFFSET))(GCCKDMEKKGM);
	}

	static ::System::Void IIJHMICKJMK(::System::Int32& LODGKPNOLLI, ::System::Int32& GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIKLFEDLDPL_IIJHMICKJMK_OFFSET))(LODGKPNOLLI, GFFMHPMPOKP);
	}
};
