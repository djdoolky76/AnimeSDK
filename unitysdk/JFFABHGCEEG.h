#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMAKJCBFLIM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JFFABHGCEEG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158BFCB0)
#define JFFABHGCEEG_DNFGLJGKNKN_OFFSET UNITYSDK_OFFSET(0x158BFDA0)
#define JFFABHGCEEG_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x158BFEF0)
#define JFFABHGCEEG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158C0000)
#define JFFABHGCEEG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158BFEE0)
#define JFFABHGCEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x158BFCA0)

inline static constexpr unsigned int JFFABHGCEEG_TypeDefinitionIndex = 13972;

class JFFABHGCEEG : public ::System::Object
{
public:
	::System::String* IMGHOPGFOLN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FMAKJCBFLIM PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 INDEHNICMCA; // 0x34

	::System::Void _ctor(::FMAKJCBFLIM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMAKJCBFLIM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JFFABHGCEEG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFABHGCEEG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DNFGLJGKNKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFABHGCEEG_DNFGLJGKNKN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFABHGCEEG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFABHGCEEG_EKJBKNHJNBH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFFABHGCEEG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
