#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNJAHPCIBPF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MPCHNHLEMGC_BJOFDLGHADC_OFFSET UNITYSDK_OFFSET(0x18C45030)
#define MPCHNHLEMGC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C44F40)
#define MPCHNHLEMGC_EIOBJIJPEHG_OFFSET UNITYSDK_OFFSET(0x18C45510)
#define MPCHNHLEMGC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18C45140)
#define MPCHNHLEMGC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C45760)
#define MPCHNHLEMGC_KDOCCBJLNMM_OFFSET UNITYSDK_OFFSET(0x18C45620)
#define MPCHNHLEMGC_KIADMBKFKAD_OFFSET UNITYSDK_OFFSET(0x18C45280)
#define MPCHNHLEMGC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C45500)
#define MPCHNHLEMGC_NEGCIAJMBFO_OFFSET UNITYSDK_OFFSET(0x18C453C0)
#define MPCHNHLEMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x18C44F30)

inline static constexpr unsigned int MPCHNHLEMGC_TypeDefinitionIndex = 14260;

class MPCHNHLEMGC : public ::System::Object
{
public:
	::NNJAHPCIBPF PCKGGOHFLAO; // 0x10
	::System::String* GNCLKMALDDB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* FPCCPIGOIHF; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MFBFPKDFJNN; // 0x3C
	::System::Int32 HOIAIICHLLG; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44
	::System::Int32 BBEJKELDMDC; // 0x48

	::System::Void _ctor(::NNJAHPCIBPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NNJAHPCIBPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPCHNHLEMGC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BJOFDLGHADC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_BJOFDLGHADC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KIADMBKFKAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_KIADMBKFKAD_OFFSET))(this);
	}

	::System::Int32 NEGCIAJMBFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_NEGCIAJMBFO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EIOBJIJPEHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_EIOBJIJPEHG_OFFSET))(this);
	}

	::System::Int32 KDOCCBJLNMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_KDOCCBJLNMM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPCHNHLEMGC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
