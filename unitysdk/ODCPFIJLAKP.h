#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKBBIMGLONI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ODCPFIJLAKP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18090270)
#define ODCPFIJLAKP_FNHOKMJFMIE_OFFSET UNITYSDK_OFFSET(0x18090600)
#define ODCPFIJLAKP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180905F0)
#define ODCPFIJLAKP_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x180904A0)
#define ODCPFIJLAKP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x180905E0)
#define ODCPFIJLAKP_MBKAHKECPGH_OFFSET UNITYSDK_OFFSET(0x18090360)
#define ODCPFIJLAKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18090260)

inline static constexpr unsigned int ODCPFIJLAKP_TypeDefinitionIndex = 12386;

class ODCPFIJLAKP : public ::System::Object
{
public:
	::System::String* ENCCPIHOOMB; // 0x10
	::System::String* HAGHFGEEDHH; // 0x18
	::GKBBIMGLONI PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 BNNAAGDEFKG; // 0x3C
	::System::Int32 PNBMOBBIPGI; // 0x40

	::System::Void _ctor(::GKBBIMGLONI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKBBIMGLONI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODCPFIJLAKP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MBKAHKECPGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_MBKAHKECPGH_OFFSET))(this);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_INFICKIJKJN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FNHOKMJFMIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCPFIJLAKP_FNHOKMJFMIE_OFFSET))(this);
	}
};
