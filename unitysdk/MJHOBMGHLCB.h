#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOFFEFHPCFD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MJHOBMGHLCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D245960)
#define MJHOBMGHLCB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1D245B70)
#define MJHOBMGHLCB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D245810)
#define MJHOBMGHLCB_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x1D245DC0)
#define MJHOBMGHLCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D245950)
#define MJHOBMGHLCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D245B60)
#define MJHOBMGHLCB_OIBOEGJHLCG_OFFSET UNITYSDK_OFFSET(0x1D245A50)
#define MJHOBMGHLCB_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x1D245CB0)
#define MJHOBMGHLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D245800)

inline static constexpr unsigned int MJHOBMGHLCB_TypeDefinitionIndex = 16996;

class MJHOBMGHLCB : public ::System::Object
{
public:
	::System::String* LCAJMPLNOFK; // 0x10
	::System::String* DJNILOJLEKO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::NOFFEFHPCFD PCKGGOHFLAO; // 0x28
	::System::Int32 OCILPNBPPGP; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 OBHCKKKCKCN; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44

	::System::Void _ctor(::NOFFEFHPCFD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NOFFEFHPCFD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MJHOBMGHLCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OIBOEGJHLCG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_OIBOEGJHLCG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_PPJIHAIOBPH_OFFSET))(this);
	}

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOBMGHLCB_GKJDFDILOGH_OFFSET))(this);
	}
};
