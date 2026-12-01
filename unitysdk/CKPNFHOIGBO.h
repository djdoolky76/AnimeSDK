#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGKGJNKJPLF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CKPNFHOIGBO_CBNOJFFDKJM_OFFSET UNITYSDK_OFFSET(0x18607CE0)
#define CKPNFHOIGBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18607BF0)
#define CKPNFHOIGBO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18607AB0)
#define CKPNFHOIGBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18607F30)
#define CKPNFHOIGBO_IHKDNCECNIH_OFFSET UNITYSDK_OFFSET(0x18607E20)
#define CKPNFHOIGBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18607AA0)
#define CKPNFHOIGBO__CTOR_OFFSET UNITYSDK_OFFSET(0x18607A90)

inline static constexpr unsigned int CKPNFHOIGBO_TypeDefinitionIndex = 17361;

class CKPNFHOIGBO : public ::System::Object
{
public:
	::System::String* LHJBHNHOKEO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::HGKGJNKJPLF PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 GHHDJMDONDM; // 0x38

	::System::Void _ctor(::HGKGJNKJPLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HGKGJNKJPLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKPNFHOIGBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CBNOJFFDKJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_CBNOJFFDKJM_OFFSET))(this);
	}

	::System::String* IHKDNCECNIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_IHKDNCECNIH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKPNFHOIGBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
