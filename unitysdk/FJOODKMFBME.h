#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONDFECPIGBB.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FJOODKMFBME_BJEMIANDJPE_OFFSET UNITYSDK_OFFSET(0x1386F6E0)
#define FJOODKMFBME_BNGMAGEOFDA_OFFSET UNITYSDK_OFFSET(0x1386F710)
#define FJOODKMFBME_CEBPOCEEMFD_OFFSET UNITYSDK_OFFSET(0x1386F810)
#define FJOODKMFBME_CPICOFJNNMF_OFFSET UNITYSDK_OFFSET(0x1386F6F0)
#define FJOODKMFBME_FPNHFHKPHMO_OFFSET UNITYSDK_OFFSET(0x1386F790)
#define FJOODKMFBME_GMNGKNKJCAC_OFFSET UNITYSDK_OFFSET(0x1386F700)
#define FJOODKMFBME_HPGKEFIOMGE_OFFSET UNITYSDK_OFFSET(0x1386F7A0)
#define FJOODKMFBME_IDNHPGDGMNO_OFFSET UNITYSDK_OFFSET(0x1386F6D0)
#define FJOODKMFBME_NEENJFBJDAF_OFFSET UNITYSDK_OFFSET(0x1386F780)
#define FJOODKMFBME__CTOR_OFFSET UNITYSDK_OFFSET(0x1386F650)

inline static constexpr unsigned int FJOODKMFBME_TypeDefinitionIndex = 41469;

class FJOODKMFBME : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ONDFECPIGBB>* _OEICFHJOOML_k__BackingField; // 0x10
	::System::Int32 _NIOOEDHEANB_k__BackingField; // 0x18
	::System::Int32 _EIMLOGCNIDI_k__BackingField; // 0x1C

	::System::Void _ctor(::System::Int32 DFFMAMDCDLB, ::System::Collections::Generic::List_1<::ONDFECPIGBB>* AJONHNKDPLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::ONDFECPIGBB>*))((::PBYTE)hIl2Cpp + FJOODKMFBME__CTOR_OFFSET))(this, DFFMAMDCDLB, AJONHNKDPLE);
	}

	::System::Void IDNHPGDGMNO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJOODKMFBME_IDNHPGDGMNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BJEMIANDJPE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJOODKMFBME_BJEMIANDJPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CPICOFJNNMF(::System::Collections::Generic::List_1<::ONDFECPIGBB>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ONDFECPIGBB>*))((::PBYTE)hIl2Cpp + FJOODKMFBME_CPICOFJNNMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GMNGKNKJCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOODKMFBME_GMNGKNKJCAC_OFFSET))(this);
	}

	::System::Boolean BNGMAGEOFDA(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJOODKMFBME_BNGMAGEOFDA_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::ONDFECPIGBB>* NEENJFBJDAF()
	{
		return ((::System::Collections::Generic::List_1<::ONDFECPIGBB>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOODKMFBME_NEENJFBJDAF_OFFSET))(this);
	}

	::System::Int32 FPNHFHKPHMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOODKMFBME_FPNHFHKPHMO_OFFSET))(this);
	}

	::ONDFECPIGBB HPGKEFIOMGE()
	{
		return ((::ONDFECPIGBB(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOODKMFBME_HPGKEFIOMGE_OFFSET))(this);
	}

	::System::Boolean CEBPOCEEMFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOODKMFBME_CEBPOCEEMFD_OFFSET))(this);
	}
};
