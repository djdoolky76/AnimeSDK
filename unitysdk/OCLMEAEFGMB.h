#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKDIJPICIHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OCLMEAEFGMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA22050)
#define OCLMEAEFGMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA22040)
#define OCLMEAEFGMB_HKFLFBOMMGH_OFFSET UNITYSDK_OFFSET(0x1DA21F00)
#define OCLMEAEFGMB_JMHDBDFABDJ_OFFSET UNITYSDK_OFFSET(0x1DA22150)
#define OCLMEAEFGMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA22140)
#define OCLMEAEFGMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA21EF0)

inline static constexpr unsigned int OCLMEAEFGMB_TypeDefinitionIndex = 15325;

class OCLMEAEFGMB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FKDIJPICIHH PCKGGOHFLAO; // 0x18
	::System::Int32 LCMFOOEBEMG; // 0x28
	::System::Int32 DLJEOCNJNPD; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::FKDIJPICIHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FKDIJPICIHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCLMEAEFGMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HKFLFBOMMGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLMEAEFGMB_HKFLFBOMMGH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCLMEAEFGMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLMEAEFGMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLMEAEFGMB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JMHDBDFABDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLMEAEFGMB_JMHDBDFABDJ_OFFSET))(this);
	}
};
