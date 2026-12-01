#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMNMFBGOHPE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CJEMEAPKPAJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF8AB60)
#define CJEMEAPKPAJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF8AC50)
#define CJEMEAPKPAJ_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x1CF8AC60)
#define CJEMEAPKPAJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF8AB50)
#define CJEMEAPKPAJ_NAONJLPDGJL_OFFSET UNITYSDK_OFFSET(0x1CF8ADA0)
#define CJEMEAPKPAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8AB40)

inline static constexpr unsigned int CJEMEAPKPAJ_TypeDefinitionIndex = 14089;

class CJEMEAPKPAJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GMNMFBGOHPE PCKGGOHFLAO; // 0x18
	::System::Int32 MEEHHGBIGDA; // 0x28
	::System::Int32 LIJJIIJFFEE; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::GMNMFBGOHPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GMNMFBGOHPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Int32 NAONJLPDGJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJEMEAPKPAJ_NAONJLPDGJL_OFFSET))(this);
	}
};
