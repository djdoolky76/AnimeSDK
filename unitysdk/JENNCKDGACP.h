#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPGBBJAOGLH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JENNCKDGACP_DDJBLCKPCJH_OFFSET UNITYSDK_OFFSET(0x16E16CA0)
#define JENNCKDGACP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E16A70)
#define JENNCKDGACP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E16DF0)
#define JENNCKDGACP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E16DE0)
#define JENNCKDGACP_PAHNEDOIPGG_OFFSET UNITYSDK_OFFSET(0x16E16B60)
#define JENNCKDGACP__CTOR_OFFSET UNITYSDK_OFFSET(0x16E16A60)

inline static constexpr unsigned int JENNCKDGACP_TypeDefinitionIndex = 12759;

class JENNCKDGACP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KPGBBJAOGLH PCKGGOHFLAO; // 0x18
	::System::Int32 BPHLDDLEGFP; // 0x28
	::System::Int32 GBHICKPDKPN; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::KPGBBJAOGLH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPGBBJAOGLH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JENNCKDGACP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNCKDGACP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PAHNEDOIPGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNCKDGACP_PAHNEDOIPGG_OFFSET))(this);
	}

	::System::Int32 DDJBLCKPCJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNCKDGACP_DDJBLCKPCJH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNCKDGACP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JENNCKDGACP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
