#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPPOIHJPIDG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NDAGJDMABHN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D24E510)
#define NDAGJDMABHN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D24E180)
#define NDAGJDMABHN_GJPFENJJAAF_OFFSET UNITYSDK_OFFSET(0x1D24E2C0)
#define NDAGJDMABHN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D24E610)
#define NDAGJDMABHN_IJDHOBBPEOF_OFFSET UNITYSDK_OFFSET(0x1D24E400)
#define NDAGJDMABHN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D24E600)
#define NDAGJDMABHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24E170)

inline static constexpr unsigned int NDAGJDMABHN_TypeDefinitionIndex = 16649;

class NDAGJDMABHN : public ::System::Object
{
public:
	::System::String* FNDNBDEILOB; // 0x10
	::System::String* LNCECNBMHFD; // 0x18
	::FPPOIHJPIDG PCKGGOHFLAO; // 0x20
	::System::String* CGDILCEDOCA; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* FEPFGOPABJA; // 0x40
	::System::Int32 PLCKBDBMFAH; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x4D
	::System::Byte FAENICJPIJI; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x50

	::System::Void _ctor(::FPPOIHJPIDG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FPPOIHJPIDG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NDAGJDMABHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGJDMABHN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 GJPFENJJAAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGJDMABHN_GJPFENJJAAF_OFFSET))(this);
	}

	::System::String* IJDHOBBPEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGJDMABHN_IJDHOBBPEOF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGJDMABHN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAGJDMABHN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDAGJDMABHN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
