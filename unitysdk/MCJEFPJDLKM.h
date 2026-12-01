#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJAPILADNLI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCJEFPJDLKM_CIJAPFGEICJ_OFFSET UNITYSDK_OFFSET(0x1E0B9BA0)
#define MCJEFPJDLKM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0B9AB0)
#define MCJEFPJDLKM_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x1E0B9970)
#define MCJEFPJDLKM_FLIFHHJBGFL_OFFSET UNITYSDK_OFFSET(0x1E0B9CE0)
#define MCJEFPJDLKM_FPDODPOMKGB_OFFSET UNITYSDK_OFFSET(0x1E0B9540)
#define MCJEFPJDLKM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0B9680)
#define MCJEFPJDLKM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0B9690)
#define MCJEFPJDLKM_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x1E0B96A0)
#define MCJEFPJDLKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B9530)

inline static constexpr unsigned int MCJEFPJDLKM_TypeDefinitionIndex = 13021;

class MCJEFPJDLKM : public ::System::Object
{
public:
	::CJAPILADNLI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NGIHPDKLHFJ; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 HDBCDEBIHDB; // 0x38
	::System::Int32 OFLJLOJKCEA; // 0x3C
	::System::Int32 DPOOPEHDIAM; // 0x40

	::System::Void _ctor(::CJAPILADNLI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJAPILADNLI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MCJEFPJDLKM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FPDODPOMKGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_FPDODPOMKGB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_NKDLGHGMIJH_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CIJAPFGEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_CIJAPFGEICJ_OFFSET))(this);
	}

	::System::Int32 FLIFHHJBGFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJEFPJDLKM_FLIFHHJBGFL_OFFSET))(this);
	}
};
