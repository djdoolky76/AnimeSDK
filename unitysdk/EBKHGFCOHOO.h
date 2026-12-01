#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILHJFCLHBCI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EBKHGFCOHOO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B3A960)
#define EBKHGFCOHOO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B3A810)
#define EBKHGFCOHOO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B3AA50)
#define EBKHGFCOHOO_NJPDKHEDGNN_OFFSET UNITYSDK_OFFSET(0x16B3A820)
#define EBKHGFCOHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B3A800)

inline static constexpr unsigned int EBKHGFCOHOO_TypeDefinitionIndex = 16027;

class EBKHGFCOHOO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ILHJFCLHBCI PCKGGOHFLAO; // 0x18
	::System::Int32 DKDPCEIOBKK; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::ILHJFCLHBCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ILHJFCLHBCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EBKHGFCOHOO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBKHGFCOHOO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NJPDKHEDGNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKHGFCOHOO_NJPDKHEDGNN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKHGFCOHOO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKHGFCOHOO_LHFANFEPJHL_OFFSET))(this);
	}
};
