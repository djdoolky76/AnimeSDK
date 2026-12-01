#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAPHABAKOII.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FLGEEKOEJEN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15895000)
#define FLGEEKOEJEN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15894EA0)
#define FLGEEKOEJEN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15894EB0)
#define FLGEEKOEJEN_MCGMKJAALOC_OFFSET UNITYSDK_OFFSET(0x15894EC0)
#define FLGEEKOEJEN_MOMEBHAJFCP_OFFSET UNITYSDK_OFFSET(0x158950F0)
#define FLGEEKOEJEN_OKFEBELEPGP_OFFSET UNITYSDK_OFFSET(0x15894D60)
#define FLGEEKOEJEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15894D50)

inline static constexpr unsigned int FLGEEKOEJEN_TypeDefinitionIndex = 14323;

class FLGEEKOEJEN : public ::System::Object
{
public:
	::IAPHABAKOII PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* DBGPCNKMMNH; // 0x28
	::System::Int32 OJMEGLPCGFE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 IJAOBCOPLMN; // 0x38

	::System::Void _ctor(::IAPHABAKOII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IAPHABAKOII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLGEEKOEJEN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OKFEBELEPGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_OKFEBELEPGP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MCGMKJAALOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_MCGMKJAALOC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MOMEBHAJFCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGEEKOEJEN_MOMEBHAJFCP_OFFSET))(this);
	}
};
