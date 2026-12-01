#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBEPIJKPFKI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AKINDLHGMMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190102A0)
#define AKINDLHGMMO_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x190104A0)
#define AKINDLHGMMO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190106F0)
#define AKINDLHGMMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19010840)
#define AKINDLHGMMO_ICHBMLGEEOH_OFFSET UNITYSDK_OFFSET(0x190105B0)
#define AKINDLHGMMO_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x19010390)
#define AKINDLHGMMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19010830)
#define AKINDLHGMMO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x19010190)
#define AKINDLHGMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19010180)

inline static constexpr unsigned int AKINDLHGMMO_TypeDefinitionIndex = 11189;

class AKINDLHGMMO : public ::System::Object
{
public:
	::System::String* AJDCJGCDFAA; // 0x10
	::System::String* DDAPBMMENBJ; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* DGGJJOCJCHF; // 0x28
	::FBEPIJKPFKI PCKGGOHFLAO; // 0x30
	::System::Int32 EJNPLBMOMHA; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::FBEPIJKPFKI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FBEPIJKPFKI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AKINDLHGMMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_LGCBCMFIEHI_OFFSET))(this);
	}

	::System::String* FOGFACAOHCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_FOGFACAOHCM_OFFSET))(this);
	}

	::System::Int32 ICHBMLGEEOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_ICHBMLGEEOH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINDLHGMMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKINDLHGMMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
