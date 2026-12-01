#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJMKEDBMOME.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MAJEAGBBJKA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7E69D0)
#define MAJEAGBBJKA_GBAMNJPGHEO_OFFSET UNITYSDK_OFFSET(0x1D7E6AD0)
#define MAJEAGBBJKA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7E6C10)
#define MAJEAGBBJKA_IHNIGJCDLJO_OFFSET UNITYSDK_OFFSET(0x1D7E68C0)
#define MAJEAGBBJKA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7E6AC0)
#define MAJEAGBBJKA_OMGOOKHFAJK_OFFSET UNITYSDK_OFFSET(0x1D7E6780)
#define MAJEAGBBJKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E6770)

inline static constexpr unsigned int MAJEAGBBJKA_TypeDefinitionIndex = 12383;

class MAJEAGBBJKA : public ::System::Object
{
public:
	::EJMKEDBMOME PCKGGOHFLAO; // 0x10
	::System::String* FCDMBINEHDG; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 KPCMKHGADDD; // 0x30
	::System::Int32 MNCJFOMEOBC; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::EJMKEDBMOME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJMKEDBMOME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MAJEAGBBJKA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OMGOOKHFAJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_OMGOOKHFAJK_OFFSET))(this);
	}

	::System::String* IHNIGJCDLJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_IHNIGJCDLJO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GBAMNJPGHEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_GBAMNJPGHEO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAJEAGBBJKA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
