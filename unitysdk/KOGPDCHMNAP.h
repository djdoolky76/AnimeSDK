#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPCKOIFLJBB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KOGPDCHMNAP_DIIPBEFCJFI_OFFSET UNITYSDK_OFFSET(0x16C57970)
#define KOGPDCHMNAP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C57D40)
#define KOGPDCHMNAP_DKBAGALBHDF_OFFSET UNITYSDK_OFFSET(0x16C57AB0)
#define KOGPDCHMNAP_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x16C57E30)
#define KOGPDCHMNAP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C57960)
#define KOGPDCHMNAP_IBBHGDMBHLC_OFFSET UNITYSDK_OFFSET(0x16C57BF0)
#define KOGPDCHMNAP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C57D30)
#define KOGPDCHMNAP_NFNMGCPHLMA_OFFSET UNITYSDK_OFFSET(0x16C57820)
#define KOGPDCHMNAP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C57810)

inline static constexpr unsigned int KOGPDCHMNAP_TypeDefinitionIndex = 14833;

class KOGPDCHMNAP : public ::System::Object
{
public:
	::PPCKOIFLJBB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HGFIPOBNODM; // 0x28
	::System::Int32 DPOOPEHDIAM; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IEBEHLMKCOI; // 0x34
	::System::Int32 OFPNNNIHFGO; // 0x38
	::System::Int32 LGMAGBPBAAA; // 0x3C

	::System::Void _ctor(::PPCKOIFLJBB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PPCKOIFLJBB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KOGPDCHMNAP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NFNMGCPHLMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_NFNMGCPHLMA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIIPBEFCJFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_DIIPBEFCJFI_OFFSET))(this);
	}

	::System::Int32 DKBAGALBHDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_DKBAGALBHDF_OFFSET))(this);
	}

	::System::Int32 IBBHGDMBHLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_IBBHGDMBHLC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGPDCHMNAP_DLPGFEAECCG_OFFSET))(this);
	}
};
