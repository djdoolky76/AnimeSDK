#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDAJNAOCBAG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JICDOEIGCME_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141E84C0)
#define JICDOEIGCME_EHNHBHBMOHM_OFFSET UNITYSDK_OFFSET(0x141E85C0)
#define JICDOEIGCME_FIBAIPFEAJL_OFFSET UNITYSDK_OFFSET(0x141E8230)
#define JICDOEIGCME_HCCPKAILFHP_OFFSET UNITYSDK_OFFSET(0x141E8370)
#define JICDOEIGCME_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141E84B0)
#define JICDOEIGCME_JMKELIMJFOM_OFFSET UNITYSDK_OFFSET(0x141E7FB0)
#define JICDOEIGCME_JPNHGJGENLD_OFFSET UNITYSDK_OFFSET(0x141E80F0)
#define JICDOEIGCME_LCONKPGHGFG_OFFSET UNITYSDK_OFFSET(0x141E7E70)
#define JICDOEIGCME_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141E85B0)
#define JICDOEIGCME__CTOR_OFFSET UNITYSDK_OFFSET(0x141E7E60)

inline static constexpr unsigned int JICDOEIGCME_TypeDefinitionIndex = 10451;

class JICDOEIGCME : public ::System::Object
{
public:
	::PDAJNAOCBAG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JOGIDOOKDCF; // 0x28
	::System::Int32 CIGEGGBPPFL; // 0x2C
	::System::Int32 FPADLKCAGAA; // 0x30
	::System::Int32 HFJHIIINOOH; // 0x34
	::System::Int32 DPNFHFJPPFD; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MLGIHLPKDOH; // 0x40

	::System::Void _ctor(::PDAJNAOCBAG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDAJNAOCBAG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JICDOEIGCME__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LCONKPGHGFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_LCONKPGHGFG_OFFSET))(this);
	}

	::System::Int32 JMKELIMJFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_JMKELIMJFOM_OFFSET))(this);
	}

	::System::Int32 JPNHGJGENLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_JPNHGJGENLD_OFFSET))(this);
	}

	::System::Int32 FIBAIPFEAJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_FIBAIPFEAJL_OFFSET))(this);
	}

	::System::Int32 HCCPKAILFHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_HCCPKAILFHP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JICDOEIGCME_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EHNHBHBMOHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICDOEIGCME_EHNHBHBMOHM_OFFSET))(this);
	}
};
