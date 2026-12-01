#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJKGPKHLLAO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLNLOMMMEEH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x214C7D60)
#define PLNLOMMMEEH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x214C7F60)
#define PLNLOMMMEEH_HGDDMPGDEOE_OFFSET UNITYSDK_OFFSET(0x214C8310)
#define PLNLOMMMEEH_HMFDMNEFNGG_OFFSET UNITYSDK_OFFSET(0x214C7F70)
#define PLNLOMMMEEH_IJHNLDMPCKJ_OFFSET UNITYSDK_OFFSET(0x214C7C40)
#define PLNLOMMMEEH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x214C7D50)
#define PLNLOMMMEEH_OKCIEPGODNG_OFFSET UNITYSDK_OFFSET(0x214C81D0)
#define PLNLOMMMEEH_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x214C7E50)
#define PLNLOMMMEEH__CTOR_OFFSET UNITYSDK_OFFSET(0x214C7C30)

inline static constexpr unsigned int PLNLOMMMEEH_TypeDefinitionIndex = 16122;

class PLNLOMMMEEH : public ::System::Object
{
public:
	::System::String* BIHGLFIFIHL; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* IHONIOPGBLN; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* JDFEOMFNICJ; // 0x28
	::AJKGPKHLLAO PCKGGOHFLAO; // 0x30
	::System::Int32 HEOLPDNCPLL; // 0x40
	::System::Int32 ODPPPKNFAHA; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::AJKGPKHLLAO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AJKGPKHLLAO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PLNLOMMMEEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* IJHNLDMPCKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_IJHNLDMPCKJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PDJPHENLOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_PDJPHENLOEC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* HMFDMNEFNGG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_HMFDMNEFNGG_OFFSET))(this);
	}

	::System::Int32 OKCIEPGODNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_OKCIEPGODNG_OFFSET))(this);
	}

	::System::Int32 HGDDMPGDEOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLOMMMEEH_HGDDMPGDEOE_OFFSET))(this);
	}
};
