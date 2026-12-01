#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJPPHCKMJOG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDFPICFBKN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0C0FA0)
#define MLDFPICFBKN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E0C1370)
#define MLDFPICFBKN_GNPLNEEJNHI_OFFSET UNITYSDK_OFFSET(0x1E0C0E60)
#define MLDFPICFBKN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0C0E50)
#define MLDFPICFBKN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0C1090)
#define MLDFPICFBKN_LNNJGNMENHG_OFFSET UNITYSDK_OFFSET(0x1E0C14B0)
#define MLDFPICFBKN_OAGFLOHDKLF_OFFSET UNITYSDK_OFFSET(0x1E0C10A0)
#define MLDFPICFBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C0E40)

inline static constexpr unsigned int MLDFPICFBKN_TypeDefinitionIndex = 10631;

class MLDFPICFBKN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LGKPEDHALNM; // 0x10
	::LJPPHCKMJOG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 EPGLOOLEBBI; // 0x38
	::System::Int32 CLHFBKJIIDB; // 0x3C

	::System::Void _ctor(::LJPPHCKMJOG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LJPPHCKMJOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLDFPICFBKN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLDFPICFBKN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GNPLNEEJNHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_GNPLNEEJNHI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OAGFLOHDKLF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_OAGFLOHDKLF_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LNNJGNMENHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDFPICFBKN_LNNJGNMENHG_OFFSET))(this);
	}
};
