#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFGDDFDKHMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GFKIKGHHJAH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FAC0C0)
#define GFKIKGHHJAH_GLGMGDBHLPI_OFFSET UNITYSDK_OFFSET(0x17FABD00)
#define GFKIKGHHJAH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FAC1B0)
#define GFKIKGHHJAH_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x17FABE40)
#define GFKIKGHHJAH_KDFKFCJGNDH_OFFSET UNITYSDK_OFFSET(0x17FABF80)
#define GFKIKGHHJAH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FABCF0)
#define GFKIKGHHJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x17FABCE0)

inline static constexpr unsigned int GFKIKGHHJAH_TypeDefinitionIndex = 12416;

class GFKIKGHHJAH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KFGDDFDKHMI PCKGGOHFLAO; // 0x18
	::System::Int32 KDONCMPMEJO; // 0x28
	::System::Int32 ECLHIMEPHJO; // 0x2C
	::System::Int32 PCIAPMDCEPA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::KFGDDFDKHMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KFGDDFDKHMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFKIKGHHJAH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GLGMGDBHLPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_GLGMGDBHLPI_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Int32 KDFKFCJGNDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_KDFKFCJGNDH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFKIKGHHJAH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
