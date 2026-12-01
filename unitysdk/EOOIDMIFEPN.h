#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICMDEPJOOND.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EOOIDMIFEPN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16D11900)
#define EOOIDMIFEPN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16D11C80)
#define EOOIDMIFEPN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16D11B30)
#define EOOIDMIFEPN_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x16D11B40)
#define EOOIDMIFEPN_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x16D119F0)
#define EOOIDMIFEPN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D118F0)

inline static constexpr unsigned int EOOIDMIFEPN_TypeDefinitionIndex = 11048;

class EOOIDMIFEPN : public ::System::Object
{
public:
	::ICMDEPJOOND PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 AOMIAOLIHLK; // 0x28
	::System::Int32 NJIOIGALGHN; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::ICMDEPJOOND PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ICMDEPJOOND, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EOOIDMIFEPN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOIDMIFEPN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOIDMIFEPN_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOIDMIFEPN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOIDMIFEPN_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOOIDMIFEPN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
