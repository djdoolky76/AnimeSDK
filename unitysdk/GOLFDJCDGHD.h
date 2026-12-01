#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHLKINGKDDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GOLFDJCDGHD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1635A7C0)
#define GOLFDJCDGHD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1635A8B0)
#define GOLFDJCDGHD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1635AB10)
#define GOLFDJCDGHD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1635AB00)
#define GOLFDJCDGHD_MMMFPIMEECN_OFFSET UNITYSDK_OFFSET(0x1635A6B0)
#define GOLFDJCDGHD_NIJPAFHMNNN_OFFSET UNITYSDK_OFFSET(0x1635A9F0)
#define GOLFDJCDGHD_OMNNIPFLBGG_OFFSET UNITYSDK_OFFSET(0x1635A570)
#define GOLFDJCDGHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1635A560)

inline static constexpr unsigned int GOLFDJCDGHD_TypeDefinitionIndex = 13437;

class GOLFDJCDGHD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MHLKINGKDDA PCKGGOHFLAO; // 0x18
	::System::String* BGHHBOHPFLH; // 0x28
	::System::String* ADJOEFDNHOF; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OAANPKKANJM; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::MHLKINGKDDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MHLKINGKDDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GOLFDJCDGHD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OMNNIPFLBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_OMNNIPFLBGG_OFFSET))(this);
	}

	::System::String* MMMFPIMEECN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_MMMFPIMEECN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* NIJPAFHMNNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_NIJPAFHMNNN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GOLFDJCDGHD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
