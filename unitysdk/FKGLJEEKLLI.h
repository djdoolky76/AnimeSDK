#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLOBCFBKMIE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FKGLJEEKLLI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1536FA50)
#define FKGLJEEKLLI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1536F910)
#define FKGLJEEKLLI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1536FB40)
#define FKGLJEEKLLI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1536FB50)
#define FKGLJEEKLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1536F900)

inline static constexpr unsigned int FKGLJEEKLLI_TypeDefinitionIndex = 13031;

class FKGLJEEKLLI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HLOBCFBKMIE PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::HLOBCFBKMIE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HLOBCFBKMIE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKGLJEEKLLI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGLJEEKLLI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGLJEEKLLI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FKGLJEEKLLI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGLJEEKLLI_LHFANFEPJHL_OFFSET))(this);
	}
};
