#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEBKGEJNBLB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NLBLMAEENNN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D541F80)
#define NLBLMAEENNN_EKMOBOIMJJP_OFFSET UNITYSDK_OFFSET(0x1D541E40)
#define NLBLMAEENNN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1D542090)
#define NLBLMAEENNN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D5421D0)
#define NLBLMAEENNN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D542080)
#define NLBLMAEENNN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D542070)
#define NLBLMAEENNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D541E30)

inline static constexpr unsigned int NLBLMAEENNN_TypeDefinitionIndex = 9247;

class NLBLMAEENNN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JEBKGEJNBLB PCKGGOHFLAO; // 0x18
	::System::Int32 OCILPNBPPGP; // 0x28
	::System::Int32 NNCAONNADEM; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::JEBKGEJNBLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEBKGEJNBLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLBLMAEENNN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 EKMOBOIMJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLMAEENNN_EKMOBOIMJJP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLMAEENNN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLMAEENNN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLBLMAEENNN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLMAEENNN_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLBLMAEENNN_GCBPCEEKCKB_OFFSET))(this);
	}
};
