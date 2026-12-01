#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJAJEGAMBPG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLIDFKGJBBG_AOCPEAMGFBN_OFFSET UNITYSDK_OFFSET(0x17C24F30)
#define HLIDFKGJBBG_DBBOOPJOFNN_OFFSET UNITYSDK_OFFSET(0x17C25440)
#define HLIDFKGJBBG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C25340)
#define HLIDFKGJBBG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C24DE0)
#define HLIDFKGJBBG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C25430)
#define HLIDFKGJBBG_NEOIFBIEFAC_OFFSET UNITYSDK_OFFSET(0x17C24DF0)
#define HLIDFKGJBBG_PJJKELFPGGM_OFFSET UNITYSDK_OFFSET(0x17C25200)
#define HLIDFKGJBBG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C24DD0)

inline static constexpr unsigned int HLIDFKGJBBG_TypeDefinitionIndex = 12376;

class HLIDFKGJBBG : public ::System::Object
{
public:
	::MJAJEGAMBPG PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NDIDNBDNMCL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 CLEHEKFAJMK; // 0x30
	::System::Int32 MAGNPGNFIKG; // 0x34
	::System::Int32 FMADJMDFPEG; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::MJAJEGAMBPG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MJAJEGAMBPG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HLIDFKGJBBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NEOIFBIEFAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_NEOIFBIEFAC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AOCPEAMGFBN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_AOCPEAMGFBN_OFFSET))(this);
	}

	::System::Int32 PJJKELFPGGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_PJJKELFPGGM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DBBOOPJOFNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIDFKGJBBG_DBBOOPJOFNN_OFFSET))(this);
	}
};
