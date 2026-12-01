#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKLECNAAMMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NFLHABMAFFO_AELNHIGMCOM_OFFSET UNITYSDK_OFFSET(0x1E782AD0)
#define NFLHABMAFFO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E782C10)
#define NFLHABMAFFO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E782860)
#define NFLHABMAFFO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7829B0)
#define NFLHABMAFFO_LOGPGHKAIOH_OFFSET UNITYSDK_OFFSET(0x1E7829C0)
#define NFLHABMAFFO_MMDOBJMEADG_OFFSET UNITYSDK_OFFSET(0x1E782870)
#define NFLHABMAFFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E782850)

inline static constexpr unsigned int NFLHABMAFFO_TypeDefinitionIndex = 10120;

class NFLHABMAFFO : public ::System::Object
{
public:
	::System::String* EJPLFBEPEGF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PKLECNAAMMB PCKGGOHFLAO; // 0x20
	::System::Int32 DPCAJHOLBOG; // 0x30
	::System::Int32 EKJFOAJFJFD; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::PKLECNAAMMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PKLECNAAMMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFLHABMAFFO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFLHABMAFFO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MMDOBJMEADG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLHABMAFFO_MMDOBJMEADG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLHABMAFFO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* LOGPGHKAIOH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLHABMAFFO_LOGPGHKAIOH_OFFSET))(this);
	}

	::System::Int32 AELNHIGMCOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLHABMAFFO_AELNHIGMCOM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFLHABMAFFO_DJOBENINBLG_OFFSET))(this);
	}
};
