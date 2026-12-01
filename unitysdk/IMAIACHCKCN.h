#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

class ECKMJDEMHOC;
namespace MoleMole { class MonthCardDayReward; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMAIACHCKCN_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x165A2C40)
#define IMAIACHCKCN_FBEDJIBELOO_OFFSET UNITYSDK_OFFSET(0x165A2C60)
#define IMAIACHCKCN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x165A2C30)
#define IMAIACHCKCN_HLEJNAFKFMF_OFFSET UNITYSDK_OFFSET(0x165A2540)
#define IMAIACHCKCN_OEFOHAOBCJM_OFFSET UNITYSDK_OFFSET(0x165A2C50)
#define IMAIACHCKCN__CTOR_OFFSET UNITYSDK_OFFSET(0x165A2030)

inline static constexpr unsigned int IMAIACHCKCN_TypeDefinitionIndex = 56934;

class IMAIACHCKCN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::MonthCardDayReward*>* _PKKNJNALIAD_k__BackingField; // 0x10
	::System::Collections::Generic::List_1<::ECKMJDEMHOC*>* PILFKNOAHIL; // 0x18
	::System::UInt32 _KBCHHBCAOAD_k__BackingField; // 0x20

	::System::Void _ctor(::System::DateTime DLJDCJGOHIA, ::System::Collections::Generic::List_1<::ECKMJDEMHOC*>* JFBBHCNMCHB, ::System::UInt32 JNLKHNMEPEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::Collections::Generic::List_1<::ECKMJDEMHOC*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + IMAIACHCKCN__CTOR_OFFSET))(this, DLJDCJGOHIA, JFBBHCNMCHB, JNLKHNMEPEO);
	}

	::System::UInt32 GCBPCEEKCKB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAIACHCKCN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DMCEPNJFCDC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IMAIACHCKCN_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLEJNAFKFMF(::System::DateTime DLJDCJGOHIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + IMAIACHCKCN_HLEJNAFKFMF_OFFSET))(this, DLJDCJGOHIA);
	}

	::System::Void OEFOHAOBCJM(::System::Collections::Generic::List_1<::MoleMole::MonthCardDayReward*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::MonthCardDayReward*>*))((::PBYTE)hIl2Cpp + IMAIACHCKCN_OEFOHAOBCJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MoleMole::MonthCardDayReward*>* FBEDJIBELOO()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::MonthCardDayReward*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAIACHCKCN_FBEDJIBELOO_OFFSET))(this);
	}
};
