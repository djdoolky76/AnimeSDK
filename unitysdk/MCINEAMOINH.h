#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDPGFMOKKOC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MCINEAMOINH_BKOPJGKBEIP_OFFSET UNITYSDK_OFFSET(0x1D8F9A00)
#define MCINEAMOINH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8F98F0)
#define MCINEAMOINH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8F99E0)
#define MCINEAMOINH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8F99F0)
#define MCINEAMOINH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F98E0)

inline static constexpr unsigned int MCINEAMOINH_TypeDefinitionIndex = 13612;

class MCINEAMOINH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CDNJJDDPCPN; // 0x18
	::EDPGFMOKKOC PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::EDPGFMOKKOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EDPGFMOKKOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MCINEAMOINH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCINEAMOINH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MCINEAMOINH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCINEAMOINH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BKOPJGKBEIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCINEAMOINH_BKOPJGKBEIP_OFFSET))(this);
	}
};
