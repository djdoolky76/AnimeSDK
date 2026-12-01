#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPDCOMNBBDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FEDFOLPJMDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FA2000)
#define FEDFOLPJMDI_EMPIALBOIOK_OFFSET UNITYSDK_OFFSET(0x17FA1EB0)
#define FEDFOLPJMDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FA1EA0)
#define FEDFOLPJMDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FA1FF0)
#define FEDFOLPJMDI_PFCHNHLHELI_OFFSET UNITYSDK_OFFSET(0x17FA20F0)
#define FEDFOLPJMDI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA1E90)

inline static constexpr unsigned int FEDFOLPJMDI_TypeDefinitionIndex = 11398;

class FEDFOLPJMDI : public ::System::Object
{
public:
	::NPDCOMNBBDN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BPPABEKOIOD; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 PFJBLAJAOBN; // 0x30

	::System::Void _ctor(::NPDCOMNBBDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPDCOMNBBDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FEDFOLPJMDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEDFOLPJMDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EMPIALBOIOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDFOLPJMDI_EMPIALBOIOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDFOLPJMDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDFOLPJMDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PFCHNHLHELI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDFOLPJMDI_PFCHNHLHELI_OFFSET))(this);
	}
};
