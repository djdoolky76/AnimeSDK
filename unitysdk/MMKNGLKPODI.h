#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJGMDCEDFLE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MMKNGLKPODI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB6EBD0)
#define MMKNGLKPODI_EELNIOHNNFD_OFFSET UNITYSDK_OFFSET(0x1AB6ECC0)
#define MMKNGLKPODI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB6E940)
#define MMKNGLKPODI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB6EA80)
#define MMKNGLKPODI_IFBKMKIGADK_OFFSET UNITYSDK_OFFSET(0x1AB6E7F0)
#define MMKNGLKPODI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB6E930)
#define MMKNGLKPODI_LOPFAOGOHFJ_OFFSET UNITYSDK_OFFSET(0x1AB6EA90)
#define MMKNGLKPODI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB6E7E0)

inline static constexpr unsigned int MMKNGLKPODI_TypeDefinitionIndex = 9838;

class MMKNGLKPODI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JHEEJKKONMJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::JJGMDCEDFLE PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 LCONDHPDJMN; // 0x34
	::System::Int32 BMLOGCOKEHH; // 0x38
	::System::Int32 FFLJNADEHML; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 EFHGCEHBNJC; // 0x44
	::System::Int32 OKKPEFGINBP; // 0x48

	::System::Void _ctor(::JJGMDCEDFLE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JJGMDCEDFLE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMKNGLKPODI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 IFBKMKIGADK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_IFBKMKIGADK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMKNGLKPODI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LOPFAOGOHFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_LOPFAOGOHFJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EELNIOHNNFD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKNGLKPODI_EELNIOHNNFD_OFFSET))(this);
	}
};
