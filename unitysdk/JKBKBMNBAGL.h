#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCBNLBEJPHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JKBKBMNBAGL_APKGDOLOBPB_OFFSET UNITYSDK_OFFSET(0x1770F9C0)
#define JKBKBMNBAGL_CIGIPAPKCGG_OFFSET UNITYSDK_OFFSET(0x1770F770)
#define JKBKBMNBAGL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1770F8B0)
#define JKBKBMNBAGL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1770F630)
#define JKBKBMNBAGL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1770F9B0)
#define JKBKBMNBAGL_KDDCBBPAHJK_OFFSET UNITYSDK_OFFSET(0x1770FB00)
#define JKBKBMNBAGL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1770F9A0)
#define JKBKBMNBAGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1770F620)

inline static constexpr unsigned int JKBKBMNBAGL_TypeDefinitionIndex = 15248;

class JKBKBMNBAGL : public ::System::Object
{
public:
	::OCBNLBEJPHE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 DFMMPEJOGNN; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 PAPPKFLLFJC; // 0x34
	::System::Int32 NJJGJCDEBGA; // 0x38

	::System::Void _ctor(::OCBNLBEJPHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OCBNLBEJPHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKBKBMNBAGL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 CIGIPAPKCGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_CIGIPAPKCGG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 APKGDOLOBPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_APKGDOLOBPB_OFFSET))(this);
	}

	::System::Int32 KDDCBBPAHJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBKBMNBAGL_KDDCBBPAHJK_OFFSET))(this);
	}
};
