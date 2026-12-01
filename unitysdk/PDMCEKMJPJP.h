#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JILHIHOILFO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PDMCEKMJPJP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x180A1000)
#define PDMCEKMJPJP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x180A1100)
#define PDMCEKMJPJP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180A10F0)
#define PDMCEKMJPJP_HJACBOMFJOE_OFFSET UNITYSDK_OFFSET(0x180A1250)
#define PDMCEKMJPJP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x180A1240)
#define PDMCEKMJPJP_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x180A0DB0)
#define PDMCEKMJPJP_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x180A0EF0)
#define PDMCEKMJPJP__CTOR_OFFSET UNITYSDK_OFFSET(0x180A0DA0)

inline static constexpr unsigned int PDMCEKMJPJP_TypeDefinitionIndex = 12740;

class PDMCEKMJPJP : public ::System::Object
{
public:
	::JILHIHOILFO PCKGGOHFLAO; // 0x10
	::System::String* NAFFNDIPHFP; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* IHBJBKACGFJ; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x40

	::System::Void _ctor(::JILHIHOILFO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JILHIHOILFO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PDMCEKMJPJP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_NENCLCNECHM_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HJACBOMFJOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMCEKMJPJP_HJACBOMFJOE_OFFSET))(this);
	}
};
