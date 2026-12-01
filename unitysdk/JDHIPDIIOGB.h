#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPKKKKGGBOK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JDHIPDIIOGB_APADIFGMOOA_OFFSET UNITYSDK_OFFSET(0x16C40EC0)
#define JDHIPDIIOGB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C41010)
#define JDHIPDIIOGB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C41000)
#define JDHIPDIIOGB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C40EB0)
#define JDHIPDIIOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x16C40EA0)

inline static constexpr unsigned int JDHIPDIIOGB_TypeDefinitionIndex = 9343;

class JDHIPDIIOGB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KPKKKKGGBOK PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 FLAHHKDIPKL; // 0x2C

	::System::Void _ctor(::KPKKKKGGBOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPKKKKGGBOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JDHIPDIIOGB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHIPDIIOGB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 APADIFGMOOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHIPDIIOGB_APADIFGMOOA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDHIPDIIOGB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHIPDIIOGB_DJOBENINBLG_OFFSET))(this);
	}
};
