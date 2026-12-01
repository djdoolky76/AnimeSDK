#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLAJFMLJPF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GOHIKNKOKNM_DIHPMACALNG_OFFSET UNITYSDK_OFFSET(0x14546BC0)
#define GOHIKNKOKNM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14546830)
#define GOHIKNKOKNM_ELJDBCGFLFI_OFFSET UNITYSDK_OFFSET(0x14546A70)
#define GOHIKNKOKNM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14546A60)
#define GOHIKNKOKNM_KAEKNLPEJIE_OFFSET UNITYSDK_OFFSET(0x14546720)
#define GOHIKNKOKNM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14546BB0)
#define GOHIKNKOKNM_NEHLOLGMBIA_OFFSET UNITYSDK_OFFSET(0x14546920)
#define GOHIKNKOKNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14546710)

inline static constexpr unsigned int GOHIKNKOKNM_TypeDefinitionIndex = 14396;

class GOHIKNKOKNM : public ::System::Object
{
public:
	::System::String* ILGIOHPKHED; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* KHAHGMGNDLO; // 0x20
	::JFLAJFMLJPF PCKGGOHFLAO; // 0x28
	::System::Int32 DMCCBMPHJIL; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 KFGLLOIJMIH; // 0x40

	::System::Void _ctor(::JFLAJFMLJPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFLAJFMLJPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GOHIKNKOKNM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KAEKNLPEJIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_KAEKNLPEJIE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NEHLOLGMBIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_NEHLOLGMBIA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ELJDBCGFLFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_ELJDBCGFLFI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DIHPMACALNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOHIKNKOKNM_DIHPMACALNG_OFFSET))(this);
	}
};
