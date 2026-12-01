#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPFMOJLDBLG;
class JKKPCJJIEAM;

#define CHHFFMFMFGJ_BKIFMDBOINP_OFFSET UNITYSDK_OFFSET(0x1800F0B0)
#define CHHFFMFMFGJ_BMBPLDFMIBO_OFFSET UNITYSDK_OFFSET(0x1800F030)
#define CHHFFMFMFGJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1800F090)
#define CHHFFMFMFGJ_HNFNHJGFEGJ_OFFSET UNITYSDK_OFFSET(0x1800EE60)
#define CHHFFMFMFGJ_IIPBILCJNCA_OFFSET UNITYSDK_OFFSET(0x1800F140)
#define CHHFFMFMFGJ_MEMNFJKHCML_OFFSET UNITYSDK_OFFSET(0x1800EFD0)
#define CHHFFMFMFGJ_NFNKDPEBELC_OFFSET UNITYSDK_OFFSET(0x1800EF40)
#define CHHFFMFMFGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1800EE50)

inline static constexpr unsigned int CHHFFMFMFGJ_TypeDefinitionIndex = 80757;

class CHHFFMFMFGJ : public ::System::Object
{
public:
	::BPFMOJLDBLG* LJCBHDIOOEK; // 0x10
	::JKKPCJJIEAM* MKHMCAMECMJ; // 0x18

	::System::Void _ctor(::BPFMOJLDBLG* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::BPFMOJLDBLG*))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean HNFNHJGFEGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_HNFNHJGFEGJ_OFFSET))(this);
	}

	::System::Boolean NFNKDPEBELC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_NFNKDPEBELC_OFFSET))(this);
	}

	::System::Int32 MEMNFJKHCML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_MEMNFJKHCML_OFFSET))(this);
	}

	::System::Boolean BMBPLDFMIBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_BMBPLDFMIBO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean BKIFMDBOINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_BKIFMDBOINP_OFFSET))(this);
	}

	::System::Int32 IIPBILCJNCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHFFMFMFGJ_IIPBILCJNCA_OFFSET))(this);
	}
};
