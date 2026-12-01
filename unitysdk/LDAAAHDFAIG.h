#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLFJEMDMDON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDAAAHDFAIG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C33CF0)
#define LDAAAHDFAIG_ELEGDCENOBI_OFFSET UNITYSDK_OFFSET(0x18C33DE0)
#define LDAAAHDFAIG_FCKCANIMPCB_OFFSET UNITYSDK_OFFSET(0x18C340C0)
#define LDAAAHDFAIG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C33BA0)
#define LDAAAHDFAIG_IOFCHNEDDOG_OFFSET UNITYSDK_OFFSET(0x18C33BB0)
#define LDAAAHDFAIG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C340B0)
#define LDAAAHDFAIG_NHGLKKHOIAN_OFFSET UNITYSDK_OFFSET(0x18C34200)
#define LDAAAHDFAIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C33B90)

inline static constexpr unsigned int LDAAAHDFAIG_TypeDefinitionIndex = 9345;

class LDAAAHDFAIG : public ::System::Object
{
public:
	::DLFJEMDMDON PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* DABBAFBIEDE; // 0x28
	::System::Int32 AAGEACCLBBC; // 0x30
	::System::Byte NALJFKDIGOE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte IBBLKMJBGBE; // 0x37
	::System::Int32 BAJPBOGHBLE; // 0x38
	::System::Int32 NMKFNFIBOAF; // 0x3C

	::System::Void _ctor(::DLFJEMDMDON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLFJEMDMDON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDAAAHDFAIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IOFCHNEDDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_IOFCHNEDDOG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ELEGDCENOBI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_ELEGDCENOBI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FCKCANIMPCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_FCKCANIMPCB_OFFSET))(this);
	}

	::System::Int32 NHGLKKHOIAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDAAAHDFAIG_NHGLKKHOIAN_OFFSET))(this);
	}
};
