#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGBHCNNMMEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OEPPFLKBECM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB8A010)
#define OEPPFLKBECM_EBGIGBHBLJG_OFFSET UNITYSDK_OFFSET(0x1AB89C80)
#define OEPPFLKBECM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB89DC0)
#define OEPPFLKBECM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB8A3A0)
#define OEPPFLKBECM_JEAOHPKMNNO_OFFSET UNITYSDK_OFFSET(0x1AB8A100)
#define OEPPFLKBECM_JLHHLIIJEHG_OFFSET UNITYSDK_OFFSET(0x1AB8A260)
#define OEPPFLKBECM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB8A3B0)
#define OEPPFLKBECM_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x1AB89F00)
#define OEPPFLKBECM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB89C70)

inline static constexpr unsigned int OEPPFLKBECM_TypeDefinitionIndex = 14475;

class OEPPFLKBECM : public ::System::Object
{
public:
	::MGBHCNNMMEB PCKGGOHFLAO; // 0x10
	::System::String* IHBJBKACGFJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NDBHFEMFHAI; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 PMAIAODGADL; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean BMOELNKIPNO; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte IBBLKMJBGBE; // 0x3F

	::System::Void _ctor(::MGBHCNNMMEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MGBHCNNMMEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEPPFLKBECM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 EBGIGBHBLJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_EBGIGBHBLJG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean JEAOHPKMNNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_JEAOHPKMNNO_OFFSET))(this);
	}

	::System::Int32 JLHHLIIJEHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_JLHHLIIJEHG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPPFLKBECM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPPFLKBECM_LHFANFEPJHL_OFFSET))(this);
	}
};
