#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBJJAOGCILK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EHBBLKBNGDG_DGECNAJEEND_OFFSET UNITYSDK_OFFSET(0x16B42260)
#define EHBBLKBNGDG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B423A0)
#define EHBBLKBNGDG_GEBDBNNNLDH_OFFSET UNITYSDK_OFFSET(0x16B42490)
#define EHBBLKBNGDG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B425E0)
#define EHBBLKBNGDG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B425D0)
#define EHBBLKBNGDG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B42250)

inline static constexpr unsigned int EHBBLKBNGDG_TypeDefinitionIndex = 14974;

class EHBBLKBNGDG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PBJJAOGCILK PCKGGOHFLAO; // 0x18
	::System::Int32 JMDHEEELPEK; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 CEAAKAMHAAE; // 0x30

	::System::Void _ctor(::PBJJAOGCILK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PBJJAOGCILK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHBBLKBNGDG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DGECNAJEEND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBBLKBNGDG_DGECNAJEEND_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBBLKBNGDG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GEBDBNNNLDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBBLKBNGDG_GEBDBNNNLDH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBBLKBNGDG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EHBBLKBNGDG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
