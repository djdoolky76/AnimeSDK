#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHNMCPKBONO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AOFEEEKKGCM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174D1E70)
#define AOFEEEKKGCM_DOPHLKCONPJ_OFFSET UNITYSDK_OFFSET(0x174D20A0)
#define AOFEEEKKGCM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174D2380)
#define AOFEEEKKGCM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174D2370)
#define AOFEEEKKGCM_MLHMBPHGKBM_OFFSET UNITYSDK_OFFSET(0x174D1F60)
#define AOFEEEKKGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x174D1E60)

inline static constexpr unsigned int AOFEEEKKGCM_TypeDefinitionIndex = 13054;

class AOFEEEKKGCM : public ::System::Object
{
public:
	::AHNMCPKBONO PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IJHFAICCABA; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ONDBBNDKOMH; // 0x34

	::System::Void _ctor(::AHNMCPKBONO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHNMCPKBONO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOFEEEKKGCM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFEEEKKGCM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MLHMBPHGKBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFEEEKKGCM_MLHMBPHGKBM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DOPHLKCONPJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFEEEKKGCM_DOPHLKCONPJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFEEEKKGCM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AOFEEEKKGCM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
