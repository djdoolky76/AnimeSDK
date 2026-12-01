#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMAPBFNMEDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HIBOLGIBJGI_BBNJAGBOOAN_OFFSET UNITYSDK_OFFSET(0x188F9D60)
#define HIBOLGIBJGI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188F9C70)
#define HIBOLGIBJGI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x188F9B20)
#define HIBOLGIBJGI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188F9C60)
#define HIBOLGIBJGI_KFGJCNOLPME_OFFSET UNITYSDK_OFFSET(0x188F99D0)
#define HIBOLGIBJGI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188F9B10)
#define HIBOLGIBJGI__CTOR_OFFSET UNITYSDK_OFFSET(0x188F99C0)

inline static constexpr unsigned int HIBOLGIBJGI_TypeDefinitionIndex = 16308;

class HIBOLGIBJGI : public ::System::Object
{
public:
	::IMAPBFNMEDN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* BAMLEHJPECK; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 CKEBNEPNKGJ; // 0x38

	::System::Void _ctor(::IMAPBFNMEDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IMAPBFNMEDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HIBOLGIBJGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KFGJCNOLPME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_KFGJCNOLPME_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BBNJAGBOOAN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBOLGIBJGI_BBNJAGBOOAN_OFFSET))(this);
	}
};
