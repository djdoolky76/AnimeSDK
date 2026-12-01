#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCKGIFOEANC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POPBHHCHECI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB50C70)
#define POPBHHCHECI_EELNIOHNNFD_OFFSET UNITYSDK_OFFSET(0x1EB509A0)
#define POPBHHCHECI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EB50D60)
#define POPBHHCHECI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB50980)
#define POPBHHCHECI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB50990)
#define POPBHHCHECI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB50970)

inline static constexpr unsigned int POPBHHCHECI_TypeDefinitionIndex = 13070;

class POPBHHCHECI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* JHEEJKKONMJ; // 0x18
	::DCKGIFOEANC PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::DCKGIFOEANC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCKGIFOEANC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + POPBHHCHECI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + POPBHHCHECI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBHHCHECI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EELNIOHNNFD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBHHCHECI_EELNIOHNNFD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBHHCHECI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POPBHHCHECI_GCBPCEEKCKB_OFFSET))(this);
	}
};
